/*
The CartoCrow library implements algorithmic geo-visualization methods,
developed at TU Eindhoven.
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

#ifndef CARTOCROW_NECKLACE_MAP_WRAP_H
#define CARTOCROW_NECKLACE_MAP_WRAP_H

#include <cartocrow/core/core.h>

namespace cartocrow::necklace_map {

/// Wraps the given number \f$n\f$ to the interval \f$[a, b)\f$.
/**
 * The returned number \f$r\f$ is \f$n + k \cdot (b - a)\f$ for \f$k \in
 * \mathbb{Z}\f$ such that \f$r \in [a, b)\f$.
 */
template <class K> Number<K> wrap(Number<K> n, Number<K> a, Number<K> b) {
	Number<K> constrained = n;
	Number<K> interval_size = b - a;
	while (constrained < a)
		constrained += interval_size;
	while (a + interval_size <= constrained)
		constrained -= interval_size;
	return constrained;
}

/// Wraps the given number \f$n\f$ to the interval \f$(a, b]\f$.
/**
 * The returned number \f$r\f$ is \f$n + k \cdot (b - a)\f$ for \f$k \in
 * \mathbb{Z}\f$ such that \f$r \in (a, b]\f$.
 */
template <class K> Number<K> wrapUpper(Number<K> n, Number<K> a, Number<K> b) {
	Number<K> constrained = n;
	Number<K> interval_size = b - a;
	while (constrained <= a)
		constrained += interval_size;
	while (a + interval_size < constrained)
		constrained -= interval_size;
	return constrained;
}

/// Wraps the given number \f$\alpha\f$ to the interval \f$[\beta, \beta +
/// 2\pi)\f$.
Number<Inexact> wrapAngle(Number<Inexact> alpha, Number<Inexact> beta = 0);
/// Wraps the given number \f$\alpha\f$ to the interval \f$(\beta, \beta +
/// 2\pi]\f$.
Number<Inexact> wrapAngleUpper(Number<Inexact> alpha, Number<Inexact> beta = 0);

} // namespace cartocrow::necklace_map

#endif //CARTOCROW_NECKLACE_MAP_WRAP_H


