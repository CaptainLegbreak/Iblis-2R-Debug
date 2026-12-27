// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
    char _unk0x1B3[0x15];
    int n1C8;                               // 0x1C8
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EAAC0();   // 0x00000001409EAAC0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70

// 0x0000000140AF4AB0
int sub_0000000140AF4AB0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (sub_0000000140AF4A70(pArg1))
    {
        int nLocal2 = sub_0000000140AF0B40(pArg1);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
        if (pLocal4)
        {
            int nLocal5 = sub_0000000140AF0030(pArg1);
            int nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xE2E);
            int nLocal7 = pLocal4->n1C8;
            unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
            int nLocal9 = sub_0000000140AE7410(nLocal8, pArg1, pArg2, nLocal7, nLocal6, nLocal5);
            if (nLocal9 > 0)
                nLocal1 = nLocal9;
            else
                nLocal1 = pLocal4->n1B2;
        }
        int nLocal10 = sub_00000001409EAAC0();
        int nLocal11 = 1;
        nLocal1 = *(int*)sub_0000000140502C70(&nLocal1, &nLocal11, &nLocal10);
    }
    return nLocal1;
}
