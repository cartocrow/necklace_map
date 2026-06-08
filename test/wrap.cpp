/*
Copyright (C) 2022  TU Eindhoven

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

#include "library/wrap.h"

using namespace cartocrow;
using namespace cartocrow::necklace_map;

TEST_CASE("Wrapping numbers to intervals") {
	CHECK(wrap<Inexact>(0, 0, 3) == Approx(0));
	CHECK(wrap<Exact>(0, 0, 3) == 0);
	CHECK(wrap<Inexact>(1, 0, 3) == Approx(1));
	CHECK(wrap<Exact>(1, 0, 3) == 1);
	CHECK(wrap<Inexact>(2, 0, 3) == Approx(2));
	CHECK(wrap<Exact>(2, 0, 3) == 2);
	CHECK(wrap<Inexact>(3, 0, 3) == Approx(0));
	CHECK(wrap<Exact>(3, 0, 3) == 0);
	CHECK(wrapUpper<Inexact>(0, 0, 3) == Approx(3));
	CHECK(wrapUpper<Exact>(0, 0, 3) == 3);
	CHECK(wrapUpper<Inexact>(1, 0, 3) == Approx(1));
	CHECK(wrapUpper<Exact>(1, 0, 3) == 1);
	CHECK(wrapUpper<Inexact>(2, 0, 3) == Approx(2));
	CHECK(wrapUpper<Exact>(2, 0, 3) == 2);
	CHECK(wrapUpper<Inexact>(3, 0, 3) == Approx(3));
	CHECK(wrapUpper<Exact>(3, 0, 3) == 3);

	CHECK(wrap<Inexact>(15, 0, 3) == Approx(0));
	CHECK(wrap<Exact>(15, 0, 3) == 0);
	CHECK(wrap<Inexact>(16, 0, 3) == Approx(1));
	CHECK(wrap<Exact>(16, 0, 3) == 1);
	CHECK(wrap<Inexact>(17, 0, 3) == Approx(2));
	CHECK(wrap<Exact>(17, 0, 3) == 2);
	CHECK(wrapUpper<Inexact>(15, 0, 3) == Approx(3));
	CHECK(wrapUpper<Exact>(15, 0, 3) == 3);
	CHECK(wrapUpper<Inexact>(16, 0, 3) == Approx(1));
	CHECK(wrapUpper<Exact>(16, 0, 3) == 1);
	CHECK(wrapUpper<Inexact>(17, 0, 3) == Approx(2));
	CHECK(wrapUpper<Exact>(17, 0, 3) == 2);

	CHECK(wrap<Inexact>(-15, 0, 3) == Approx(0));
	CHECK(wrap<Exact>(-15, 0, 3) == 0);
	CHECK(wrap<Inexact>(-16, 0, 3) == Approx(2));
	CHECK(wrap<Exact>(-16, 0, 3) == 2);
	CHECK(wrap<Inexact>(-17, 0, 3) == Approx(1));
	CHECK(wrap<Exact>(-17, 0, 3) == 1);
	CHECK(wrapUpper<Inexact>(-15, 0, 3) == Approx(3));
	CHECK(wrapUpper<Exact>(-15, 0, 3) == 3);
	CHECK(wrapUpper<Inexact>(-16, 0, 3) == Approx(2));
	CHECK(wrapUpper<Exact>(-16, 0, 3) == 2);
	CHECK(wrapUpper<Inexact>(-17, 0, 3) == Approx(1));
	CHECK(wrapUpper<Exact>(-17, 0, 3) == 1);

	CHECK(wrap<Inexact>(4.5, 0, 2.5) == Approx(2));
	CHECK(wrap<Exact>(4.5, 0, 2.5) == 2);
	CHECK(wrapUpper<Inexact>(4.5, 0, 2.5) == Approx(2));
	CHECK(wrapUpper<Exact>(4.5, 0, 2.5) == 2);
}
