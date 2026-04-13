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

#pragma once

#include <vector>

#include "bead.h"
#include "necklace_shape.h"

namespace cartocrow::necklace_map {

class Necklace {
  public:
	/// Constructs a new necklace with the given shape.
	Necklace(std::shared_ptr<NecklaceShape> shape);

	/// Sorts the beads of the necklace by the clockwise extremes of their
	/// feasible interval.
	void sortBeads();

	/// The shape of the necklace.
	std::shared_ptr<NecklaceShape> shape;
	/// A list of the beads on this necklace.
	std::vector<std::shared_ptr<Bead>> beads;
};

} // namespace cartocrow::necklace_map
