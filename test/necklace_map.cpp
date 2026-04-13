/*
Copyright (C) 2021  Netherlands eScience Center and TU Eindhoven

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 3 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/

#include "catch.hpp"

#include "library/circle_necklace.h"
#include "library/necklace_map.h"

#include "cartocrow/core/core.h"
#include "cartocrow/core/region_map.h"
#include "cartocrow/reader/region_map_reader.h"

using namespace cartocrow;
using namespace cartocrow::necklace_map;

TEST_CASE("Computing a necklace map") {
	std::shared_ptr<RegionMap> regions = std::make_shared<RegionMap>(
	    ipeToRegionMap(std::filesystem::path("data/test_region_map.ipe")));
	NecklaceMap map(regions);
	auto necklace = map.addNecklace(
	    std::make_unique<CircleNecklace>(Circle<Inexact>(Point<Inexact>(64, 32), 32 * 32)));
	map.parameters().centroid_interval_length_rad = std::numbers::pi;
	map.parameters().order_type = cartocrow::necklace_map::OrderType::kAny;
	map.parameters().heuristic_cycles = 0;
	map.parameters().placement_cycles = 10;

	SECTION("unit-sized beads") {
		map.addBead("R1", 1, necklace);
		map.addBead("R2", 1, necklace);
		map.compute();
		CHECK(map.scaleFactor() == Approx(32.0).epsilon(0.01));
	}
	SECTION("larger sized beads") {
		map.addBead("R1", 2, necklace);
		map.addBead("R2", 2, necklace);
		map.compute();
		CHECK(map.scaleFactor() == Approx(32.0 / std::sqrt(2)).epsilon(0.01));
	}
}
