/* SPDX-License-Identifier: MPL-2.0 */
/* This file is part of Yet Another Zenless Search Simulator */
/* ©2025 Alex Pensinger (ArcticLuma113) */
/* Released under the terms of the MPLv2, which can be viewed at https://mozilla.org/MPL/2.0/ */

#ifndef GACHA_H
#define GACHA_H
// Banner types
enum {
	STD_CHR = 0,
	STD_WPN, // non-vanilla
	STD_ONLY_CHR, // non-vanilla
	CHAR1,
	CHAR2,
	WPN1,
	WPN2,
	BANGBOO,
	SIGNAL_CNT
};

extern const char* const banners[SIGNAL_CNT][2];

// Banner data
#define IDX_MAX 12
extern const unsigned short FourStarChrUp[IDX_MAX*2][2];
extern const unsigned short FiveStarChrUp[IDX_MAX*2][2];
extern const unsigned short FourStarWpnUp[IDX_MAX*2][2];
extern const unsigned short FiveStarWpnUp[IDX_MAX*2][2];
extern const unsigned char FourStarChrMaxIndex[IDX_MAX];
extern const unsigned char FourStarWpnMaxIndex[IDX_MAX];
extern const unsigned char FourStarBangbooMaxIndex[IDX_MAX];
extern const unsigned char FiveStarBangbooMaxIndex[IDX_MAX];
extern const unsigned short FourStarChr[13];
extern const unsigned short FourStarWpn[23];
extern const unsigned short FourStarBangboo[];
extern const unsigned short FiveStarChr[6];
extern const unsigned short FiveStarWpn[6];
extern const unsigned short FiveStarBangboo[];

// Configuration variables
extern unsigned char pity[2];
extern unsigned char pityS[4];
extern unsigned char getRateUp[2];
extern int doSmooth[2];
extern int doPity[2];
extern int do5050;

// Main gacha function
#ifndef DEBUG
unsigned int doAPull(unsigned int, unsigned int, unsigned int, unsigned int*, unsigned int*);
#else
unsigned int doAPull(unsigned int, int, int, unsigned int*, unsigned int*);
#endif
#endif
