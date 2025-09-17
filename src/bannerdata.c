/* SPDX-License-Identifier: MPL-2.0 */
/* This file is part of Yet Another Zenless Search Simulator */
/* ©2025 Alex Pensinger (ArcticLuma113) */
/* Released under the terms of the MPLv2, which can be viewed at https://mozilla.org/MPL/2.0/ */

#include "config.h"
#include <stddef.h>
#include "gacha.h"

const unsigned short FourStarChrUp[IDX_MAX*2][2] = {
	// v1.0
	{1011, 1131}, // Anby, Soukaku
	{1031, 1121}, // Nicole, Ben
	// v1.1
	{1061, 1081}, // Corin, Billy
	{1271, 1011}, // *Seth*
	// v1.2
	{1111, 1281}, // Anton, Piper
	{1151, 1031}, // Lucy
	// v1.3
	{1011, 1081},
	{1061, 1121},
	// v1.4
	{1151, 1271},
	{1131, 1281},
	// v1.5
	{1011, 1061},
	{1031, 1111},
	// v1.6
	{1351, 1121}, // Pulchra
	{1081, 1151},
	// v1.7
	{1271, 1281},
	{1111, 1131},
	// v2.0
	{1421, 1351}, // Yinhu
	{1061, 1121},
	// v2.1
	{1081, 1281},
	{1131, 1271},
	// v2.2
	{1011, 1031},
	{1111, 1151},
	// v2.3 TODO (confirm what phase Manato's running in)
	{1441, 2021}, // Manato
	{2011, 2021},
};

// 0xffff: No second banner
const unsigned short FiveStarChrUp[IDX_MAX*2][2] = {
	// v1.0
	{1191, 0xffff}, // Ellen Joe
	{1241, 0xffff}, // Zhu Yuan
	// v1.1
	{1251, 0xffff}, // Qingyi
	{1261, 0xffff}, // Jane Doe
	// v1.2
	{1071, 0xffff}, // Ceasar
	{1171, 0xffff}, // Burnice
	// v1.3
	{1221, 0xffff}, // Yanagi
	{1161, 0xffff}, // Lighter
	// v1.4
	{1201, 0xffff}, // Harumasa
	{1091, 0xffff}, // Myabi
	// v1.5
	{1311, 1191}, // Astra Yao
	{1321, 1251}, // Evelyn
	// v1.6
	{1381, 1171}, // Soldier 0
	{1361, 1241}, // Trigger
	// v1.7
	{1331, 1261}, // Vivian
	{1291, 1161}, // Hugo
	// v2.0
	{1371, 1311}, // Yixuan
	{1391, 1071}, // Ju Fufu
	// v2.1
	{1411, 1091}, // Yuzuha
	{1401, 1221}, // Alice
	// v2.2
	{1461, 1361}, // Seed
	{1301, 1321}, // Orphie
	// v2.3 (TODO confirm ordering and reruns)
	{1051, 2011}, // Yidhari
	{1451, 2021}, // Lucia
};

const unsigned short FourStarWpnUp[IDX_MAX*2][2] = {
	// v1.0
	{13101, 13113}, // Demara Battery Mark II, Bashful Demon
	{13103, 13112}, // The Vault, Big Cylinder
	// v1.1
	{13106, 13108}, // Housekeeper, Starlight Engine Replica
	{13127, 13101}, // *Peacekeeper - Specialized*
	// v1.2
	{13111, 13128}, // Drill Rig - Red Axis, Roaring Ride
	{13115, 13103}, // Kaboom the Cannon
	// v1.3
	{13101, 13108},
	{13106, 13112},
	// v1.4
	{13115, 13127},
	{13113, 13128},
	// v1.5
	{13101, 13106},
	{13103, 13111},
	// v1.6
	{13135, 13112}, // Box Cutter
	{13108, 13115},
	// v1.7
	{13127, 13128},
	{13111, 13113},
	// v2.0
	{13142, 13135}, // Tremor Trigram Vessel
	{13106, 13112},
	// v2.1
	{13108, 13128},
	{13113, 13127},
	// v2.2
	{13101, 13103},
	{13111, 13115},
	// v2.3 TODO (confirm what phase Manato's running in)
	{13144, 13202}, // Grill O'Wisp
	{13201, 13202},
};

// 0xffff: No second banner
const unsigned short FiveStarWpnUp[IDX_MAX*2][2] = {
	// v1.0
	{14119, 0xffff}, // Deep Sea Visitor
	{14124, 0xffff}, // Riot Suppressor Mark VI
	// v1.1
	{14125, 0xffff}, // Ice-Jade Teapot
	{14126, 0xffff}, // Sharpened Stinger
	// v1.2
	{14107, 0xffff}, // Tusks of Fury
	{14117, 0xffff}, // Flamemaker Shaker
	// v1.3
	{14122, 0xffff}, // Timeweaver
	{14116, 0xffff}, // Blazing Laurel
	// v1.4
	{14120, 0xffff}, // Zanshin Herb Case
	{14109, 0xffff}, // Hailstorm Shrine
	// v1.5
	{14131, 14119}, // Elegant Vanity
	{14132, 14125}, // Heartstring Nocturne
	// v1.6
	{14138, 14117}, // Severed Innocence
	{14136, 14124}, // Spectral Gaze
	// v1.7
	{14133, 14126}, // Flight of Fancy
	{14129, 14116}, // Myriad Eclipse
	// v2.0
	{14137, 14131}, // Qingming Birdcage
	{14139, 14107}, // Roaring Fur-nace
	// v2.1
	{14141, 14109}, // Metanukimorphosis
	{14140, 14122}, // Practiced Perfection
	// v2.2
	{14146, 14136}, // Cordis Germina
	{14130, 14132}, // Bellicose Blaze
	// v2.3 (TODO confirm ordering and reruns)
	{14151, 14201}, // Kraken's Cradle
	{14145, 14202}, // Dreamlit Hearth
};

// Max indexes into FourStarChr per version (for old banners)
const unsigned char FourStarChrMaxIndex[IDX_MAX] = {
	/* v1.x */  9,  9, 10, 10, 10, 10, 10, 11,
	/* v2.x */ 11, 12, 12, 12,
};

const unsigned char FourStarWpnMaxIndex[IDX_MAX] = {
	/* v1.x */ 18, 18, 19, 19, 19, 19, 19, 20,
	/* v2.x */ 21, 22, 22, 22
};

const unsigned char FourStarBangbooMaxIndex[IDX_MAX] = {
	/* v1.x */ 
};

const unsigned char FiveStarBangbooMaxIndex[IDX_MAX] = {
	/* v1.x */ 
};

// The list of 4-star characters in the pool, used together with the rate-up drops.
const unsigned short FourStarChr[13] = {
	// v1.0 standard pool
	1011, 1031, 1061, 1081, 1111, 1121, 1131, 1151, 1281,
	// v1.2 - Seth
	1271,
	// v1.7 - Pulchra
	1351,
	// v2.1 - Pan Yinhu
	1421,
	// v2.4 - Komano Manato
	1441,
};

// The list of 4-star W-Engines in the pool, used together with the rate-up drops.
const unsigned short FourStarWpn[23] = {
	// v1.0 standard pool (non-signatures)
	13001, 13002, 13003, 13004, 13005, 13006, 13007, 13008, 13010,
	// v1.0 standard pool (signatures)
	13101, 13103, 13106, 13108, 13111, 13112, 13113, 13115, 13128,
	// v1.2 - Peacekeeper - Specialized
	13127,
	// v1.7 - Box Cutter
	13135,
	// v2.0 - Puzzle Sphere
	13012,
	// v2.1 - Tremor Trigram Vessel
	13142,
	// v2.4 - Grill O'Wisp
	13144,
};

// The list of 5-star characters in the pool, used together with the rate-up drops.
const unsigned short FiveStarChr[6] = {1021, 1041, 1101, 1141, 1181, 1211};

// The list of 5-star W-Engines in the pool, used together with the rate-up drops.
const unsigned short FiveStarWpn[6] = {14102, 14104, 14110, 14114, 14118, 14121};

// The list of 5-star Bangboo in the pool
const unsigned short FiveStarBangboo[] = {
	// v1.0
};

// The list of 4-star Bangboo in the pool
const unsigned short FourStarBangboo[] = {
	// v1.0
};
