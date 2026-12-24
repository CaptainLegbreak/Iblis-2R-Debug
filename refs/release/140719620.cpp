// Starting point from Iblis-2R, Release 0x14017AC20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Full SkillDesc_004E1FF0.cpp544 FirstMissile, validatedDo29 (same modern address as27, no extra classic27 formula/body assumption).
struct Unit{char prefix[0x124];unsigned flags;char gap128[4];int castId;char gap130[0x8D];unsigned char version;};
struct Record_1401B7560;
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_000000014089F2E0(Unit*,int); // 0x000000014089F2E0
struct D2UnitStrc;
D2UnitStrc*sub_0000000140704FD0(D2UnitStrc*,int,int,int,int); // 0x0000000140704FD0
struct Tables{char prefix[0x1128];int missiles;};struct Slot{Tables*t;void*other;};extern Slot g_aDataTables[4];
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
__forceinline int Count(unsigned char v){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[v].t->missiles;}
inline unsigned Extra(Unit*u){unsigned value=~0u;if(u)value=static_cast<unsigned>(u->castId);return value;}
// 0x0000000140719620
int sub_0000000140719620(Unit*u,int id,int level){auto v=Version(u);if(!sub_000000014038E5C0(v,id))return 0;int missile=sub_000000014089F2E0(u,id);if(missile<0||missile>=Count(v))return 0;if(u)u->flags|=0x40;auto created=sub_0000000140704FD0(reinterpret_cast<D2UnitStrc*>(u),missile,id,level,Extra(u));if(!created)return 0;return 1;}
