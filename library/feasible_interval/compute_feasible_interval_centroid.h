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

#include <cartocrow/core/core.h>

#include "../necklace.h"
#include "../parameters.h"
#include "../range.h"
#include "compute_feasible_interval.h"

namespace cartocrow::necklace_map {

class ComputeFeasibleCentroidInterval : public ComputeFeasibleInterval {
  public:
	CircularRange operator()(const PolygonSet<Inexact>& shape,
	                         const Necklace& necklace) const override;
	ComputeFeasibleCentroidInterval(const Parameters& parameters);

  private:
	friend ComputeFeasibleInterval;
	Number<Inexact> half_length_rad_;
}; // class ComputeFeasibleCentroidInterval

} // namespace cartocrow::necklace_map
