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

#include "library/bit_string.h"

using namespace cartocrow::necklace_map;

TEST_CASE("Creating and manipulating bit strings") {
	BitString bits;
	CHECK(bits.isEmpty());

	REQUIRE(bits.checkFit(5));
	CHECK(bits.get() == 0b000000);
	bits += 3;
	CHECK(bits.get() == 0b001000);
	bits += 5;
	CHECK(bits.get() == 0b101000);
	bits += 5;
	CHECK(bits.get() == 0b101000);
	bits -= 5;
	CHECK(bits.get() == 0b001000);
	bits -= 3;
	CHECK(bits.get() == 0b000000);

	bits ^= BitString::fromString(0b101010);
	CHECK(bits.get() == 0b101010);
	bits &= BitString::fromString(0b001111);
	CHECK(bits.get() == 0b001010);
	CHECK(!bits.isEmpty());
}
