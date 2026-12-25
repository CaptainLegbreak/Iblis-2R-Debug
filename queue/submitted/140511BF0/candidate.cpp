// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2RosterPetStrc;
struct Object_140511BF0;
struct Object_140511BF0_1;
struct UNIT;
struct Object_140511BF0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140511BF0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    unsigned short n06;                     // 0x06
};
struct D2RosterPetStrc
{
    char _unk0x00[0x4];
    int nType;                              // 0x04
    int n08;                                // 0x08
    int dwOwnerId;                          // 0x0C
    char _unk0x10[0x14];
    int n24;                                // 0x24
    short n28;                              // 0x28
    unsigned short n2A;                     // 0x2A
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void sub_0000000140511AD0(int, int, int, unsigned short);   // 0x0000000140511AD0
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
void sub_0000000140511FB0(int);   // 0x0000000140511FB0
void sub_000000014060F900(void*);   // 0x000000014060F900
void sub_000000014060FBD0(void*, void*, int);   // 0x000000014060FBD0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840

// 0x0000000140511BF0
void sub_0000000140511BF0(int nArg1, int nArg2, int nArg3, unsigned short nArg4, Object_140511BF0* pArg5)
{
    if (nArg3 == 7)
        sub_0000000140511FB0(nArg1);
    D2RosterPetStrc* ptPet = sub_0000000140511F60(nArg1);
    sub_0000000140511AD0(nArg1, nArg2, nArg3, nArg4);
    ptPet = sub_0000000140511F60(nArg1);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"
    D2_ASSERT(ptPet);
    ptPet->n08 = nArg1;
    ptPet->dwOwnerId = nArg2;
    ptPet->nType = nArg3;
    ptPet->n2A = pArg5->n06;
    ptPet->n24 = pArg5->n00;
    ptPet->n28 = pArg5->n04;
    if (nArg3 == 7)
    {
        Object_140511BF0_1 tLocal1;
        tLocal1.n04 = pArg5->n00;
        tLocal1.n00 = pArg5->n04;
        UNIT* pLocal2 = (UNIT*)sub_000000014039C750(nArg1, 1);
        if (pLocal2)
        {
            sub_000000014060FBD0(pLocal2, &tLocal1, pArg5->n06);
            sub_000000014039EC20(pLocal2);
            sub_00000001409F4060(pLocal2, 0);
            sub_00000001409F4840(pLocal2, 0);
            sub_000000014060F900(pLocal2);
            sub_00000001403A0330(pLocal2, 1);
        }
    }
}
