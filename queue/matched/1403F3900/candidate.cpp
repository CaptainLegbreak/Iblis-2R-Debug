// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1403F3900;
struct ROOM;
struct UNIT;
struct Object_1403F3900
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void sub_00000001403F3860(int, int, unsigned char);   // 0x00000001403F3860
void* sub_000000014090B2D0(void*, void*);   // 0x000000014090B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403F3900
void sub_00000001403F3900(UNIT* pArg1)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    Object_1403F3900* pLocal2 = (Object_1403F3900*)sub_000000014090B2D0(pLocal1, pArg1);
    if (!pLocal2)
        return;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptExitDef", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 299), 0));
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    sub_00000001409D1500(&nLocal3, &nLocal4);
    int nLocal5 = nLocal3 + pLocal2->n30 - g_0000000149D35D80;
    int nLocal6 = nLocal4 + pLocal2->n34 - g_0000000149D35D84;
    int nLocal7 = nLocal5 + pLocal2->n38;
    int nLocal8 = nLocal6 + pLocal2->n3C;
    sub_0000000141002FA0(nLocal5, nLocal6, nLocal5, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal6, nLocal7, nLocal6, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal8, nLocal7, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal7, nLocal6, nLocal7, nLocal8, 255, 255);
    ++nLocal3;
    sub_00000001403F3860(nLocal3, nLocal4, 255);
    nLocal3 = UnitGetGameX(pArg1);
    nLocal4 = UnitGetGameY(pArg1);
    nLocal3 += pLocal2->n40;
    nLocal4 += pLocal2->n44;
    sub_00000001409D1500(&nLocal3, &nLocal4);
    ++nLocal3;
    sub_00000001403F3860(nLocal3, nLocal4, 45);
}
