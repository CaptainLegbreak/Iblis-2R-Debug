// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct Object_1409DE500;
struct Object_1409DE500_1;
struct UNIT;
struct Object_1409DE500_1
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1409DE500
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
void* sub_00000001409DE4A0(void*, int);   // 0x00000001409DE4A0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A6F1B0(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0

// 0x00000001409DE500
int sub_00000001409DE500(UNIT* hUnit, Object_1409DE500* hSkill)
{
#line 1556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && hSkill);
    if (!hUnit || !hSkill)
        return 0;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x619);
    Object_1409DE500_1* pLocal2 = (Object_1409DE500_1*)sub_00000001409D5A20(hSkill);
    if (pLocal2 && pLocal2->an24[4] & gdwBitMasks[4])
    {
        if (!pLocal1)
            return 0;
        Object_1409DE500* pLocal3 = hSkill;
        return pLocal3->n48 > 0 ? 1 : 0;
    }
    UNIT* pLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    switch (sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x629))
    {
    case 2:
        nLocal8 = 0;
        if (!pLocal1)
            return 0;
        if (sub_00000001409FF3C0(hUnit))
        {
            if (sub_0000000140A6F1B0(pLocal1, &pLocal4, &nLocal5, &nLocal6))
            {
                if (nLocal6 == 0)
                    pLocal4 = (UNIT*)sub_00000001409DE4A0(pLocal1, nLocal5);
                if (pLocal4)
                {
                    nLocal8 = sub_0000000140A42290(pLocal4);
                    if (nLocal8 == 0)
                        nLocal8 = sub_0000000140912590(pLocal4, 125, 0);
                }
            }
        }
        else if (sub_0000000140A6F1B0(pLocal1, &pLocal4, &nLocal5, &nLocal6) && nLocal6 != 0)
        {
            nLocal8 = sub_0000000140A42290(pLocal4);
            if (nLocal8 == 0)
                nLocal8 = sub_0000000140912590(pLocal4, 125, 0);
        }
        return nLocal8;
    case 4:
        nLocal7 = 0;
        if (!pLocal1)
            return 0;
        if (sub_0000000140A6F1B0(pLocal1, &pLocal4, &nLocal5, &nLocal6))
        {
            if (nLocal6 != 0)
            {
                void* pLocal9 = sub_00000001409DE4A0(pLocal1, nLocal5);
                if (pLocal9)
                {
                    nLocal7 = sub_0000000140A42290(pLocal9);
                    if (nLocal7 == 0)
                        nLocal7 = sub_0000000140912590(pLocal9, 125, 0);
                }
            }
            else
            {
                nLocal7 = sub_0000000140A42290(pLocal4);
                if (nLocal7 == 0)
                    nLocal7 = sub_0000000140912590(pLocal4, 125, 0);
            }
        }
        return nLocal7;
    case 5:
        if (!pLocal1)
            return 0;
        if (sub_00000001409FF3C0(hUnit))
        {
            int nLocal10 = 0;
            if (sub_0000000140A6F1B0(pLocal1, &pLocal4, &nLocal5, &nLocal6))
            {
                if (nLocal6 != 0)
                {
                    UNIT* pLocal11 = (UNIT*)sub_00000001409DE4A0(pLocal1, nLocal5);
                    if (pLocal11)
                        nLocal10 = ITEMSIsA(pLocal11, 45);
                }
                else
                    nLocal10 = ITEMSIsA(pLocal4, 45);
            }
            return nLocal10;
        }
        return 0;
    }
    return 1;
}
