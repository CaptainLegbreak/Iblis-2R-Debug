// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BE2E20;
struct Object_140BE2E20_1;
struct Object_140BE2E20_2;
struct UNIT;
struct Object_140BE2E20_2
{
    char _unk0x00[0x18];
};
struct Object_140BE2E20_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BE2E20
{
    int n00;                                // 0x00
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
};

void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404CCC50(void*);   // 0x00000001404CCC50
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140BE34F0(void*, void*, void*, void*, int, int);   // 0x0000000140BE34F0
void sub_0000000140C08680(void*, void*);   // 0x0000000140C08680
void* sub_0000000140C66290(void*, void*, void*, void*);   // 0x0000000140C66290
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters

// 0x0000000140BE2E20
void sub_0000000140BE2E20(Object_140BE2E20_1* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BE2E20* ptInitItem)
{
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(ptInitItem);
    int nLocal1;
    void* pLocal2 = DataTablesGetItemStatsByCode(pArg1->n106, ptInitItem->n00, &nLocal1);
    if (pLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < ptInitItem->n05; ++nLocal3)
        {
            UNIT* pLocal4 = (UNIT*)sub_0000000140BE34F0(pArg1, pArg2, pArg3, ptInitItem, nArg4, nLocal1);
            int nLocal5 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 274);
            sub_0000000140A40250(pLocal4, 0x20000, 1);
            if (ITEMSIsA(pLocal4, 5))
                sub_00000001409127B0(pLocal4, 70, 250, 0);
            else
                sub_00000001409127B0(pLocal4, 72, StatsGetCurrentMaxDurability(pLocal4), 0);
            Object_140BE2E20_2 tLocal6;
            sub_0000000140C66290(&tLocal6, pArg1, pArg2, pLocal4);
            if (!sub_00000001404CCC50(&tLocal6) || !sub_0000000140C67340(pArg2, sub_00000001404CE340(&tLocal6), &nLocal5, (void*)1, 0))
                sub_0000000140C08680(pArg1, pLocal4);
            sub_00000001404C8680(&tLocal6);
        }
    }
}
