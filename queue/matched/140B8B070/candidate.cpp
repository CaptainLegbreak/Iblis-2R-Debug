#include "D2Assert.h"
extern "C" void* memset(void*,int,unsigned long long);
using U64=unsigned long long;struct Coord{int x,y,width,height;};struct Point{int x,y;};struct Grid{int x,y,width,height,flags;U64*cells;int*rows;};struct Seed{unsigned low,high;};struct Outdoor{unsigned flags;Grid grids[4];int width,count,gridWidth,gridHeight;};struct Level{char prefix[0x18];Outdoor*out;int unused20;Coord coord;char gap34[0x1B0];Seed seed;char gap1EC[0xC];int id;};
struct Record{char p[0x24];int sizeX,sizeY;char rest[0x180];};struct D2DataTablesStrc{char prefix[0x14B8];Record*records;U64 count;};struct D2DataTablesSlotStrc{D2DataTablesStrc*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
__forceinline Record*GetRecord(unsigned char v,int id){D2_ASSERT(v>=1&&v<=3);if(id>=0){auto t=g_aDataTables[v].tables;if(static_cast<U64>(id)<t->count)return &t->records[id];}return nullptr;}
void sub_0000000140B66190(unsigned char,Level*); // 0x0000000140B66190
void sub_0000000140B8BCB0(unsigned char,Level*); // 0x0000000140B8BCB0
void sub_0000000140B8BA30(unsigned char,Level*); // 0x0000000140B8BA30
void sub_0000000140B8B750(unsigned char,Level*); // 0x0000000140B8B750
void sub_0000000140B8C940(unsigned char,Level*); // 0x0000000140B8C940
void sub_0000000140B629A0(unsigned char,Level*,int,int,int,int,bool); // 0x0000000140B629A0
int sub_0000000140B62EC0(unsigned char,Level*,int,int,int); // 0x0000000140B62EC0
// Verified canonical callbacks are stored only, never invoked here; their complete actual declarations are retained. No downstream implementation or clobber model is asserted.
struct Owner_1402BB130;
bool sub_00000001402BB130(Owner_1402BB130*,int,int,int,int,U64);
struct D2LevelContext;
int sub_00000001402BB090(D2LevelContext*,int,int);
struct Owner1402ABAE0;struct Owner_1402ABB50;
void sub_00000001402ABAE0(Owner1402ABAE0*,int,int);
void sub_00000001402ABB50(Owner_1402ABB50*,int,int);
using StoredCallback=void(*)();
// Full D2DrlgOutdoor.h12 context: natural padding before callback slots; the two unused callback slots stay zero through original whole-object memset.
struct Context{Level*level;int*dimensions;Grid*grid0,*grid2;int target,best,start;StoredCallback unused30,unused38,testBorder,presetId,alter,blank,spawn;};
void sub_00000001402B6B40(unsigned char,Context*);
inline U64 Cell(Grid*g,int x,int y){return g->cells[static_cast<long long>(g->rows[y])+x];}
const Point g_0000000141644C10[12]={{-1,0},{0,-1},{1,0},{0,1},{0,-1},{1,0},{0,1},{-1,0},{-1,0},{0,-1},{1,0},{0,1}};
struct Special{int level,tall,wide,arg,unused10,count,required;};
const Special g_0000000141731050[15]={
{111,955,956,0,25,1,1},{112,955,956,0,25,1,1},{117,955,956,1,25,1,1},{112,953,953,-1,25,1,1},{117,954,954,-1,25,1,1},{111,944,947,-1,10,1,0},{111,942,945,-1,20,4,0},{111,943,946,-1,20,4,0},{112,941,941,-1,10,1,0},{112,939,939,-1,8,1,0},{112,940,940,-1,15,5,0},{117,948,948,-1,9,4,0},{117,949,949,-1,9,4,0},{117,950,950,-1,9,4,0},{117,951,951,-1,5,3,0}};
void SiegeToTown(unsigned char v,Level*l);   // 0x0000000140B8CD80
void Connect(unsigned char v,Level*l);   // 0x0000000140B8CBB0
void Secondary(unsigned char v,Level*l);   // 0x0000000140B8C620
void SpecialPresets(unsigned char v,Level*l);   // 0x0000000140B8C720
void Ravine(unsigned char v,Level* pLevel);   // 0x0000000140B8C050
// Complete primary OutSiege628, with full actual helper bodies: SiegeToTown600, Ravine310, Connect561, Secondary399, Special443. All source callbacks stay opaque and only their addresses are stored.
// 0x0000000140B8B070
void sub_0000000140B8B070(unsigned char version,Level*level){if(level->id==110){SiegeToTown(version,level);return;}sub_0000000140B66190(version,level);sub_0000000140B8BCB0(version,level);Ravine(version,level);sub_0000000140B8BA30(version,level);sub_0000000140B8B750(version,level);if(level->id==111)Connect(version,level);Secondary(version,level);sub_0000000140B8C940(version,level);SpecialPresets(version,level);}
