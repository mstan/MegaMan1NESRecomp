#pragma once
#include "cyc_widescreen.h"
#ifdef MM1_PROFILE_USA
#define MM_DRAW 0xD16E
#define MM_BUILD 0xD131
#define MM_EMIT 0xD293
#define MM_SPAWN 0xD8A2
#define MM_DMA0 0xD4C1
#define MM_SPAWN_OBJECT 0xD9AD
#define WS_PACKAGE CYC_WIDESCREEN_PACKAGE
#else
#define MM_DRAW 0xD174
#define MM_BUILD 0xD137
#define MM_EMIT 0xD299
#define MM_SPAWN 0xD8A8
#define MM_DMA0 0xD4C7
#define MM_SPAWN_OBJECT 0xD9B3
#define WS_PACKAGE CYC_WIDESCREEN_PACKAGE
#endif
