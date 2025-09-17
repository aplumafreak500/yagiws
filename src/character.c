/* SPDX-License-Identifier: MPL-2.0 */
/* This file is part of Yet Another Zenless Search Simulator */
/* ©2025 Alex Pensinger (ArcticLuma113) */
/* Released under the terms of the MPLv2, which can be viewed at https://mozilla.org/MPL/2.0/ */

#include "config.h"
#include <stdio.h>
#include "item.h"
#include "util.h"

static const char* const chrList[203] = {
	[0] = _N("None"),
	[1] = _N("Anby"),
	[2] = _N("Nekomata"),
	[3] = _N("Nicole"),
	[4] = _N("Soldier 11"),
	[5] = _N("Yidhari"),
	[6] = _N("Corin"),
	[7] = _N("Ceasar"),
	[8] = _N("Billy"),
	[9] = _N("Myabi"),
	[10] = _N("Koleda"),
	[11] = _N("Anton"),
	[12] = _N("Ben"),
	[13] = _N("Soukaku"),
	[14] = _N("Lyacon"),
	[15] = _N("Lucy"),
	[16] = _N("Lighter"),
	[17] = _N("Burnice"),
	[18] = _N("Grace"),
	[19] = _N("Ellen"),
	[20] = _N("Harumasa"),
	[21] = _N("Rina"),
	[22] = _N("Yanagi"),
	[24] = _N("Zhu Yuan"),
	[25] = _N("Qingyi"),
	[26] = _N("Jane"),
	[27] = _N("Seth"),
	[28] = _N("Piper"),
	[29] = _N("Hugo"),
	[30] = _N("Orphie & Magus"),
	[31] = _N("Astra Yao"),
	[32] = _N("Evelyn"),
	[33] = _N("Vivian"),
	[35] = _N("Pulchra"),
	[36] = _N("Trigger"),
	[37] = _N("Yixuan"),
	[38] = _N("Soldier 0 - Anby"),
	[39] = _N("Ju Fufu"),
	[40] = _N("Alice"),
	[41] = _N("Yuzuha"),
	[42] = _N("Pan Yinhu"),
	[44] = _N("Komano Manato"),
	[45] = _N("Lucia"),
	[46] = _N("Seed"),
	[101] = _N("Wise"),
	[102] = _N("Belle"),
};

const char* getCharacter(unsigned int id) {
	static char strBuf[1024];
	if (id % 10 != 1) return NULL;
	id /= 10;
	if (id >= 100 && id <= 202) {
		return chrList[id - 100];
	}
	// Special logic for Mindscapes
	if (id >= 501 && id <= 602) {
		if (chrList[id - 500] == NULL) {
			return NULL;
		}
		snprintf(strBuf, 1024, _("Agent Focus: %s"), gettext(chrList[id - 500]));
		return strBuf;
	}
	return NULL;
}
