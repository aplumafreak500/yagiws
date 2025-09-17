/* SPDX-License-Identifier: MPL-2.0 */
/* This file is part of Yet Another Zenless Search Simulator */
/* ©2025 Alex Pensinger (ArcticLuma113) */
/* Released under the terms of the MPLv2, which can be viewed at https://mozilla.org/MPL/2.0/ */

#include "config.h"
#include <stddef.h>
#include "item.h"
#include "util.h"

static const char* const ThreeStarWEngines[15] = {
	_("[Lunar] Pleniluna"),
	_("[Lunar] Decrescent"),
	_("[Lunar] Noviluna"),
	_("[Reverb] Mark I"),
	_("[Reverb] Mark II"),
	_("[Reverb] Mark III"),
	_("[Vortex] Revolver"),
	_("[Vortex] Arrow"),
	_("[Vortex] Hatchet"),
	_("[Magnetic Storm] Alpha"),
	_("[Magnetic Storm] Bravo"),
	_("[Magnetic Storm] Charlie"),
	_("[Identity] Base"),
	_("[Identity] Inflection"),
	_("[Cinder] Cobalt"),
};

static const char* const FourStarWEngines[16] = {
	_("Street Superstar"),
	_("Slice of Time"),
	_("Rainforest Gourmet"),
	_("Starlight Engine"),
	_("Steam Oven"),
	_("Precious Fossilized Core"),
	_("Original Transmorpher"),
	_("Weeping Gemini"),
	_("Electro-Lip Gloss"),
	_("Bunny Band"),
	_("Spring Embrace"),
	_("Puzzle Sphere"),
	_("Gilded Blossom"),
	_("Radiowave Journey"),
	_("Marcato Desire"),
	_("Reel Projector"),
};

static const char* const FourStarWEngines_Series2[3] = {
	_("Cannon Rotor"),
	_("Unfettered Game Ball"),
	_("Six Shooter"),
};

static const char* const SignatureWEngines[46] = {
	_("Demara Battery Mark II"),
	_("Steel Cushion"),
	_("The Vault"),
	_("The Brimstone"),
	_("Kraken's Cradle"),
	_("Housekeeper"),
	_("Tusks of Fury"),
	_("Starlight Engine Replica"),
	_("Hailstorm Shrine"),
	_("Hellfire Gears"),
	_("Drill Rig - Red Axis"),
	_("Big Cylinder"),
	_("Bashful Demon"),
	_("The Restrained"),
	_("Kaboom the Cannon"),
	_("Blazing Laurel"),
	_("Flamemaker Shaker"),
	_("Fusion Compiler"),
	_("Deep Sea Visitor"),
	_("Zanshin Herb Case"),
	_("Weeping Cradle"),
	_("Timeweaver"),
	NULL,
	_("Riot Suppressor Mark VI"),
	_("Ice-Jade Teapot"),
	_("Sharpened Stinger"),
	_("Peacekeeper - Specialized"),
	_("Roaring Ride"),
	_("Myriad Eclipse"),
	_("Bellicose Blaze"),
	_("Elegant Vanity"),
	_("Heartstring Nocturne"),
	_("Flight of Fancy"),
	NULL,
	_("Box Cutter"),
	_("Spectral Gaze"),
	_("Qingming Birdcage"),
	_("Severed Innocence"),
	_("Roaring Fur-nace"),
	_("Practiced Perfection"),
	_("Metanukimorphosis"),
	_("Tremor Trigram Vessel"),
	NULL,
	_("Grill O'Wisp"),
	_("Dreamlit Hearth"),
	_("Cordis Germina"),
};

const char* getWeapon(unsigned int id) {
	if (id < 12001) return NULL;
	if (id >= 12001 && id <= 12015) return gettext(ThreeStarWEngines[id - 12001]);
	if (id >= 13001 && id <= 13016) return gettext(FourStarWEngines[id - 13001]);
	if (id >= 13101 && id <= 13146) return gettext(SignatureWEngines[id - 13101]);
	if (id >= 14001 && id <= 14003) return gettext(FourStarWEngines[id - 14001]);
	if (id >= 14101 && id <= 14146) return gettext(SignatureWEngines[id - 14101]);
	return NULL;
}
