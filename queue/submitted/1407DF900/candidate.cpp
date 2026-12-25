// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1407DF900;
struct UNIT;
struct Object_1407DF900
{
    void* _unk0x00[36];
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern int xp;   // 0x0000000149E8E224
void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(void*);   // 0x000000014036A8A0
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x00000001407DF900
bool sub_00000001407DF900(void* pArg1)
{
    player = UnitGetControl(sub_0000000140367E00());
    xp = StatsGetCurrentStat(player, 13, 0);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(xp == 499);
    Object_1407DF900 tLocal1;
    Object_1407DF900* pLocal2 = &tLocal1;
    unsigned char nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0(pLocal2, (void*)"killmonster", sub_0000000140335370(&nLocal3)));
}
