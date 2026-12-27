// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1404A4970;
struct UNIT;
struct Object_1404A4970
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
};

void sub_0000000140368290(unsigned char);   // 0x0000000140368290
void sub_000000014036B9E0();   // 0x000000014036B9E0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404A4970
void sub_00000001404A4970(Object_1404A4970* pArg1, int nArg2)
{
    sub_000000014036B9E0();
    if ((unsigned int)sub_00000001409A2640(pArg1->p10, pArg1->p08) > 2 || sub_00000001409FE3D0(pArg1->p10, pArg1->p08, 0x804))
    {
        UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, 0, nArg2);
        sub_0000000140368290(1);
        UNIT* pLocal1 = pArg1->p08;
        int nLocal2;
        if (StatsGetState_1409D1C80(pArg1->p08, 7))
        {
            int nLocal3 = 19;
            int nLocal4;
            nLocal2 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
        }
        else
        {
            int nLocal5 = 43;
            int nLocal6;
            nLocal2 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal6, &nLocal5));
        }
        PLAYER_SetPlayerMode(nLocal2, pLocal1, 0, nArg2, 0);
        return;
    }
    UNIT* pLocal7 = pArg1->p08;
    int nLocal8;
    if (StatsGetState_1409D1C80(pArg1->p08, 7))
    {
        int nLocal9 = 19;
        int nLocal10;
        nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    }
    else
    {
        int nLocal11 = 43;
        int nLocal12;
        nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal12, &nLocal11));
    }
    UNITMODE_DoUnitAction(nLocal8, pLocal7, 0, nArg2);
}
