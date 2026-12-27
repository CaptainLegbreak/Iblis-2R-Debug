// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140396180;
struct Object_1405200D0;
struct TargetingController;
struct UNIT;
struct Object_1405E7230;
struct Object_1405E7230
{
    char _unk0x00[0x184C];
    unsigned char n184C;                // 0x184C
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_00000001405200D0(Object_1405200D0*, unsigned int);   // 0x00000001405200D0
float sub_00000001405E6020(TargetingController*, void*, void*, int);   // 0x00000001405E6020
bool sub_00000001405E73A0(TargetingController*, UNIT*, UNIT*, void*);   // 0x00000001405E73A0

// 0x00000001405E7230
bool sub_00000001405E7230(Object_1405E7230* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg2);
    if (sub_00000001405200D0((Object_1405200D0*)pLocal1, nLocal2) == 1)
    {
        void* pLocal3;
        sub_0000000140391BE0((UNIT*)pArg3, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal3)));
        void* pLocal4 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pArg1->n184C));
        void* pLocal5;
        sub_0000000140391BE0((UNIT*)pArg4, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal5)));
        void* pLocal6 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal5), (Object_140388C40_2*)(&pArg1->n184C));
        if (sub_0000000140396180((Object_140396180*)(&pLocal4)) < sub_0000000140396180((Object_140396180*)(&pLocal6)))
        {
            return true;
        }
    }
    else
    {
        if (sub_00000001405200D0((Object_1405200D0*)pLocal1, nLocal2) == 3)
        {
            return sub_00000001405E73A0((TargetingController*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, pArg4);
        }
        else
        {
            float fLocal7 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg3, 8);
            float fLocal8 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg4, 8);
            if (fLocal7 > fLocal8)
            {
                return true;
            }
        }
    }
    return false;
}
