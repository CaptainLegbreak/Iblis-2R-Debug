// Starting point from Iblis-2R, Release 0x1401B4620 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1401B7560{char pad[0x190];int calc;};
struct SkillState{char pad[0x24];int value,second;};
struct SkillList{char pad[0x18];SkillState* active;};
struct Object_1401B5340{char pad[0x100];SkillList* skills;char tail[0xb5];unsigned char version;};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
// 0x000000014089D9F0
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
int sub_000000014089D9F0(Object_1401B5340* unit,int id,int level){unsigned char version;if(!unit)version=0;else version=unit->version;auto record=sub_000000014038E5C0(version,id);if(!record)return 0;D2_ASSERT(pSkill);return 1;}
