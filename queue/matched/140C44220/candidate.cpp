// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0xFD];
    unsigned char n15D;                     // 0x15D
};

int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C31680(void*, void*, void*);   // 0x0000000140C31680
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C31730(void*, void*, void*);   // 0x0000000140C31730
void* sub_0000000140C31C80(void*, void*);   // 0x0000000140C31C80
void* sub_0000000140C4F780(void*, void*);   // 0x0000000140C4F780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C44220
int sub_0000000140C44220(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B13);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = 1;
    int nLocal5 = *(unsigned char*)sub_0000000140C4F780(&nLocal4, &pLocal3->n15D);
    if (!(sub_0000000140AF0A60(pArg2) % nLocal5))
    {
        void* pLocal6 = sub_0000000140C31C80(pArg1, pArg2);
        sub_0000000140C31680(pArg1, pArg2, pLocal6);
        unsigned char nLocal7 = pLocal3->an5C[1] > 0 ? true : false;
        if (nLocal7 && sub_0000000140AF4A70(pArg2))
            sub_0000000140C31730(pArg1, pArg2, pLocal6);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
