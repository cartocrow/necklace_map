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

#include <cartocrow/renderer/geometry_painting.h>
#include <cartocrow/renderer/geometry_renderer.h>

#include "necklace_map.h"

namespace cartocrow::necklace_map {

namespace detail {
class DrawNecklaceShapeVisitor : public NecklaceShapeVisitor {
  public:
	DrawNecklaceShapeVisitor(renderer::GeometryRenderer& renderer);
	void Visit(CircleNecklace& shape) override;
	void Visit(BezierNecklace& shape) override;

  private:
	renderer::GeometryRenderer& m_renderer;
};
} // namespace detail

/// The \ref renderer::GeometryPainting "GeometryPainting" for a \ref
/// NecklaceMap.
class Painting : public renderer::GeometryPainting {

  public:
	/// Options that determine what to draw in the painting.
	struct Options {
		/// Default constructor.
		Options();
		/// Opacity with which to draw the beads.
		double m_beadOpacity = 1.0;
		/// Whether to draw the necklaces themselves.
		bool m_drawNecklaceCurve = true;
		/// Whether do draw the kernel for each necklace.
		bool m_drawNecklaceKernel = false;
		/// Whether to draw a line between each region and its bead.
		bool m_drawConnectors = false;
	};

	/// Creates a new painting for the given necklace map.
	Painting(std::shared_ptr<NecklaceMap> necklaceMap, Options options = {});

  protected:
	void paint(renderer::GeometryRenderer& renderer) const override;

  private:
	/// Paints the regions.
	void paintRegions(renderer::GeometryRenderer& renderer) const;
	/// Paints the necklaces.
	void paintNecklaces(renderer::GeometryRenderer& renderer) const;
	/// Paints the connectors.
	void paintConnectors(renderer::GeometryRenderer& renderer) const;
	/// Paints the beads. If \c shadow is \c true, this paints the bead's
	/// shadow instead of the bead itself.
	void paintBeads(renderer::GeometryRenderer& renderer, bool shadow) const;

	/// The necklace map we are drawing.
	std::shared_ptr<NecklaceMap> m_necklaceMap;
	/// The drawing options.
	Options m_options;
};

} // namespace cartocrow::necklace_map
