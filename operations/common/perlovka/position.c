/* This file is an image processing operation for GEGL
 *
 * GEGL is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 3 of the License, or (at your option) any later version.
 *
 * GEGL is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with GEGL; if not, see <https://www.gnu.org/licenses/>.
 *
 * Copyright (C) 2025 Alexander Belkov
 */

#include "position.h"

void
init_position (PPosition position, int a, int b)
{
  position->a = a;
  position->b = b;
}

void
translated_position (PCPosition source, PPosition target, int delta)
{
  target->a = source->a + delta;
  target->b = source->b + delta;
}

void
get_values (int const *const data, PCPosition position, PValue value)
{
  init_balanced_value (value, data[position->a], data[position->b]);
}

void
apply_delta (int *const data, PCPosition position, PValue value, int delta)
{
  fix_value (value, delta);

  data[position->a] = value->a;
  data[position->b] = value->b;
}
