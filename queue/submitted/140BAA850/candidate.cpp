// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct Object_140BAA850;
struct Object_140BBA320;
struct UNIT;
struct Object_140BAA850
{
    char _unk0x00[0x20];
};
struct Object_140BBA320
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2D31];
    UNIT* ap2E38[1];                        // 0x2E38
};

extern char g_0000000145D0501B[];   // 0x0000000145D0501B
extern char g_0000000145D0502D[];   // 0x0000000145D0502D
extern void* g_0000000145D0C7A0[];   // 0x0000000145D0C7A0
extern void* g_0000000145D0C7E8[];   // 0x0000000145D0C7E8
extern void* g_0000000145D0C830[];   // 0x0000000145D0C830
extern unsigned int g_00000001499C1FD8;   // 0x00000001499C1FD8
extern int g_00000001499C1FDC;   // 0x00000001499C1FDC
extern int g_0000000149E9D704;   // 0x0000000149E9D704
extern int g_0000000149E9D708;   // 0x0000000149E9D708
extern char g_0000000149E9F0B0[];   // 0x0000000149E9F0B0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void* sub_0000000140924740(unsigned char, void*, void*, int);   // 0x0000000140924740
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140BBA320(Object_140BBA320*, void*);   // 0x0000000140BBA320
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140BAA850
int sub_0000000140BAA850(Object_140BBA320* pArg1, void* pArg2, void* pArg3)
{
    DebugTrace((char const*)"-------------ITEM DEBUGGING-----------------------");
    for (unsigned int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        if (pArg1->ap2E38[(unsigned long long)nLocal1])
        {
            UNIT* pLocal2 = pArg1->ap2E38[(unsigned long long)nLocal1];
            while (pLocal2)
            {
                unsigned int nLocal3 = UnitGetMode((UNIT const*)pLocal2);
                sub_0000000140BBA320(pArg1, pLocal2);
                if (g_0000000149E9D708 == 0 && (g_00000001499C1FD8 != -1 || g_00000001499C1FDC != 6 || g_0000000149E9D704 != 0))
                    sub_0000000140547870(g_0000000149E9F0B0, (void*)"Owner Id: %i - Owner TOU: %s %s", g_00000001499C1FD8, g_0000000145D0C7E8[g_00000001499C1FDC], g_0000000149E9D704 != 0 ? (void*)"- In Hand" : g_0000000145D0501B);
                else if (g_0000000149E9D708 != 0)
                    sub_0000000140547870(g_0000000149E9F0B0, (void*)"NPC: %s %s", g_0000000145D0C830[(int)g_00000001499C1FD8], g_0000000149E9D704 != 0 ? (void*)"- In Hand" : g_0000000145D0502D);
                else if (nLocal3 != 3 && nLocal3 != 5 && nLocal3 != 6)
                    sub_00000001403BE0C0(g_0000000149E9F0B0, (void*)"ERROR: This item is in an unknown state");
                else
                    sub_00000001403BE0C0(g_0000000149E9F0B0, (void*)"No Owner");
                int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x887);
                D2ItemsTxt* ptStats = DATATBLS_GetItemsTxtRecord(pArg1->n106, nLocal4);
#line 2185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                D2_ASSERT(ptStats);
                void* pLocal5 = g_0000000145D0C7A0[(unsigned long long)nLocal3];
                int nLocal6 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x88D);
                int nLocal7 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x88D);
                Object_140BAA850 tLocal8;
                void* pLocal9 = sub_0000000140924740(pArg1->n106, pLocal2, &tLocal8, 32);
                DebugTrace((char const*)"%s[Class: %i - Id: %u] - %s - %s", pLocal9, nLocal7, nLocal6, pLocal5, g_0000000149E9F0B0);
                pLocal2 = (UNIT*)sub_0000000140C99A20(pLocal2);
            }
        }
    }
    DebugTrace((char const*)"-------------ITEM DEBUGGING-----------------------");
    return 1;
}
