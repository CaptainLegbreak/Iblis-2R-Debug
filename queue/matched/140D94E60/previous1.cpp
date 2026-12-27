// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C992A0_2;
struct Object_140D93CE0;
struct Object_140D93CE0_1;
struct Object_140D99D20;
struct ROOM;
struct Object_140D94E60;
struct Object_140D94E60_1;
struct Object_140D94E60_2;
struct Object_140D94E60_3;
struct Object_140D94E60
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D94E60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140D94E60_2
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_140D94E60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern int g_00000001499D7804;   // 0x00000001499D7804
extern char g_00000001499D7880[];   // 0x00000001499D7880
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, Object_140C992A0_2*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
int sub_0000000140D93CE0(ROOM*, Object_140D93CE0*, Object_140D93CE0_1*, int, int);   // 0x0000000140D93CE0
void* sub_0000000140D99D20(Object_140D99D20*, void*);   // 0x0000000140D99D20

// 0x0000000140D94E60
void OBJECTS_SpawnArmorStandOrWeaponRack(Object_140D94E60* pArg1, void* hRoom, Object_140D94E60_1* pArg3, int nArg4)
{
    if (nArg4 < g_00000001499D7804)
    {
        void* pLocal1 = sub_0000000140D99D20((Object_140D99D20*)pArg1, hRoom);
        int nLocal2 = (int)(long long)sub_0000000140490FC0(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0xA14);
        Object_140D94E60_2* pLocal3 = (Object_140D94E60_2*)sub_0000000140A82780(pArg1->n106, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2]);
        unsigned int nLocal4 = pArg3->n00 + pArg3->n08 - pLocal3->n90;
        unsigned int nLocal5 = pArg3->n04 + pArg3->n0C - pLocal3->n94;
        Object_140D94E60_3 tLocal8;
        if (!nLocal2)
        {
            int nLocal6 = pArg3->n04 + 1;
            unsigned int nLocal7 = pArg3->n00 + pLocal3->n90;
            for (; nLocal7 < nLocal4; nLocal7 += pLocal3->n90 * 2)
            {
                tLocal8.n00 = nLocal7;
                tLocal8.n04 = nLocal6;
                if (sub_0000000140D93CE0((ROOM*)hRoom, (Object_140D93CE0*)pArg3, (Object_140D93CE0_1*)(&tLocal8), pLocal3->n90, pLocal3->n94) == 1)
                {
#line 2601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, (Object_140C992A0_2*)pArg1, hRoom, 1, 0, 0, 0);
                }
            }
        }
        else
        {
            int nLocal9 = pArg3->n00 + 1;
            unsigned int nLocal10 = pArg3->n04 + pLocal3->n94;
            for (; nLocal10 < nLocal5; nLocal10 += pLocal3->n94 * 2)
            {
                tLocal8.n00 = nLocal9;
                tLocal8.n04 = nLocal10;
                if (sub_0000000140D93CE0((ROOM*)hRoom, (Object_140D93CE0*)pArg3, (Object_140D93CE0_1*)(&tLocal8), pLocal3->n90, pLocal3->n94) == 1)
                {
#line 2621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, (Object_140C992A0_2*)pArg1, hRoom, 1, 0, 0, 0);
                }
            }
        }
        return;
    }
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg4 >= g_00000001499D7804, "MirrorOffset >= sgNumMirrorObjectSets");
}
