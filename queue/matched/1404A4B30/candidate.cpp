// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1404A4B30;
struct UNIT;
struct Object_1404A4B30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404A0140(void*, void*, void*, void*);   // 0x00000001404A0140
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A3FE0(void*, int);   // 0x00000001404A3FE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404A4650(int, UNIT*, int, int);   // 0x00000001404A4650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A4B30
void sub_00000001404A4B30(Object_1404A4B30* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    (void)(pArg1->p10 || (_wassert((wchar_t const*)L"ptMouse->hSelected", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x708), 0));
    (void)(pArg1->p08 || (_wassert((wchar_t const*)L"ptMouse->hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x709), 0));
    if (pArg1->n00 & 0x20)
    {
        sub_00000001404A3FE0(pArg1, 1);
        return;
    }
    if (sub_00000001404A0140(pArg1->p28, pArg1->p10, &nLocal1, &nLocal2))
    {
        sub_00000001404A3FE0(pArg1, 1);
        return;
    }
    int nLocal3 = nLocal2 - nLocal1;
    (void)(nLocal3 > 0 || (_wassert((wchar_t const*)L"nDR > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x71B), 0));
    (void)(nLocal2 != 0 || (_wassert((wchar_t const*)L"nDist", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x71C), 0));
    int nLocal4 = UnitGetGameX(pArg1->p08);
    int nLocal5 = UnitGetGameY(pArg1->p08);
    int nLocal6 = UnitGetGameX(pArg1->p10) - nLocal4;
    int nLocal7 = UnitGetGameY(pArg1->p10) - nLocal5;
    nLocal6 = nLocal6 * nLocal3 / nLocal2;
    nLocal7 = nLocal7 * nLocal3 / nLocal2;
    sub_00000001404A4650(pArg1->n20, pArg1->p08, nLocal4 + nLocal6, nLocal5 + nLocal7);
    sub_0000000140368290(1);
    if (pArg1->n00 & 1)
    {
        UNIT* pLocal8 = pArg1->p08;
        int nLocal9 = 6;
        int nLocal10;
        int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
        PLAYER_SetPlayerMode(nLocal11, pLocal8, nArg2, nArg3, 0);
    }
    if (pArg1->n00 & 2)
    {
        UNIT* pLocal12 = pArg1->p08;
        int nLocal13 = 13;
        int nLocal14;
        int nLocal15 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13));
        PLAYER_SetPlayerMode(nLocal15, pLocal12, nArg2, nArg3, 0);
    }
}
