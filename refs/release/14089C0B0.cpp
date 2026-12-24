// Starting point from Iblis-2R, Release 0x1401BED30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Complete primary Unknown004F1430.cpp145 AuraStateOverlay; modern GFX overlay API has seven inputs, established from full ordinary callee1349B audit.
struct Unit{char prefix[0x1BD];unsigned char version;};
struct Record_1401B7560{char prefix[0xA0];short state;char gapA2[0xC4];short overlayA,overlayB;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct D2UnitStrc;
unsigned sub_0000000140913CA0(D2UnitStrc*,int); // 0x0000000140913CA0
void sub_00000001409F3830(Unit*,int,int,int,int,int,int); // 0x00000001409F3830
struct Tables{char prefix[0x298];int states;char gap2D4[0xF94];int overlays;};struct D2DataTablesSlotStrc{Tables*t;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
__forceinline Tables*GetTables(unsigned char version){D2_ASSERT(version>=1&&version<=3);return g_aDataTables[version].t;}
// 0x000000014089C0B0
int sub_000000014089C0B0(Unit*u,int id,int unusedLevel){auto version=Version(u);auto row=sub_000000014038E5C0(version,id);if(!row)return 0;if(row->state<0||row->state>=GetTables(version)->states)return 0;if(row->overlayA<0||row->overlayA>=GetTables(version)->overlays)return 0;int overlay=row->overlayA;if(row->overlayB>=0&&row->overlayB<GetTables(version)->overlays&&sub_0000000140913CA0(reinterpret_cast<D2UnitStrc*>(u),row->state))overlay=row->overlayB;sub_00000001409F3830(u,overlay,2,0,0,0,0);return 1;}
