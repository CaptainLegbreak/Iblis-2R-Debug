// Source/D2Client/UI/Widgets/ShowItemsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Client/WidgetsPrivate.h"


struct Object_143F92590;
struct Object_143F926B0;
struct Object_143F926B0_1;
struct Object_143F926B0_2;
struct Object_143F926B0_3;
struct Object_143F92AD0;
struct Widget;

enum class Byte : unsigned char {};

struct Object_143F92590
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    int n178;                               // 0x178
};
struct Object_143F926B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F926B0_1
{
    char _unk0x00[0x90];
};
struct Object_143F926B0_2
{
    char _unk0x00[0x90];
};
struct Object_143F926B0_3
{
    char _unk0x00[0x90];
};
struct Object_143F92AD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};

extern char g_00000001489D5670[];   // 0x00000001489D5670





// 0x0000000143F92590
void sub_0000000143F92590(Object_143F92590* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    unsigned char nLocal5;
    if (Byte(sub_0000000142A47E70(sub_0000000140452B80())) == Byte(2) && (nLocal5 = (pLocal3 = sub_00000001403622E0((void*)(long long)pArg1->n178), (pLocal2 = (pLocal4 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal4, pArg1->p168)), sub_0000000140388CF0((long long)pLocal2, (long long)pLocal3)))))
    {
        sub_00000001406BD7F0(0, 0);
        nLocal1 = 1;
    }
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    unsigned char nLocal9;
    if (Byte(sub_0000000142A47E70(sub_0000000140452C80())) == Byte(2) && (nLocal9 = (pLocal7 = sub_00000001403622E0((void*)(long long)pArg1->n178), (pLocal6 = (pLocal8 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal8, pArg1->p170)), sub_0000000140388CF0((long long)pLocal6, (long long)pLocal7)))))
    {
        sub_00000001406BD7F0(1, 0);
        nLocal1 = 1;
    }
    if (nLocal1)
        sub_0000000140406490();
}

// 0x0000000143F926B0
void sub_0000000143F926B0(Widget* pArg1, Object_143F926B0* pArg2)
{
    Object_143F926B0* pLocal1 = pArg2;
    Object_143F926B0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"ShowItemsPanelMessage", (void*)21)))
    {
        Object_143F926B0_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"ResetTimerFiltered", (void*)18))))
        {
            void* pLocal5 = (void*)TIME_GetNanoseconds();
            pArg1->p168 = pLocal5;
        }
        else
        {
            void* pLocal6 = &pArg2->n88;
            Object_143F926B0_3 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ResetTimerUnfiltered", (void*)20)))
            {
                void* pLocal8 = (void*)TIME_GetNanoseconds();
                pArg1->p170 = pLocal8;
            }
        }
    }
    pArg1->OnMessage(pArg2);
}

// 0x0000000143F92AD0
void* sub_0000000143F92AD0(Object_143F92AD0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D5670;
    __stosb((unsigned char*)(&pArg1->n168), 0, 8);
    __stosb((unsigned char*)(&pArg1->n170), 0, 8);
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F924D0
