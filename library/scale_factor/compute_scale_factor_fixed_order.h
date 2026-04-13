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
#include "compute_scale_factor.h"

namespace cartocrow::necklace_map {

/// Specialization of \ref ComputeScaleFactor that keeps the fixed order of the
/// beads on each necklace. Beads are ordered by the clockwise endpoint of their
/// feasible interval.
class ComputeScaleFactorFixedOrder : public ComputeScaleFactor {
  public:
	/// Constructs the functor.
	explicit ComputeScaleFactorFixedOrder(const Parameters& parameters);

	Number<Inexact> operator()(Necklace& necklace) override;
};

} // namespace cartocrow::necklace_map
