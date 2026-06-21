/*
 * loupedeck.c
 *
 * Copyright 2026 tytan652 <tytan652@tytanium.xyz>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include <libpeas.h>

#include "bs-utils-private.h"
#include "bs-device-provider-private.h"
#include "loupedeck-device-provider.h"

G_MODULE_EXPORT void
loupedeck_plugin_register_types (PeasObjectModule *module)
{
  if (bs_is_emulating_devices ())
    return;

  peas_object_module_register_extension_type (module,
                                              BS_TYPE_DEVICE_PROVIDER,
                                              LOUPEDECK_TYPE_DEVICE_PROVIDER);
}
