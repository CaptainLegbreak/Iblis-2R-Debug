// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int sub_00000001409D8060(void*, void*, void*, int, void*);   // 0x00000001409D8060
// iblis: differs the function keeps parameters of other sizes
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int sub_0000000140A6F1B0(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
UNIT* sub_0000000140BF1240(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF1240
void* sub_0000000140BFA4E0(void*, int);   // 0x0000000140BFA4E0

// 0x0000000140BFB6B0
int sub_0000000140BFB6B0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xA1C);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = nullptr;
    int nLocal3;
    int nLocal4;
    if (sub_0000000140A6F1B0(pLocal1, &pLocal2, &nLocal3, &nLocal4))
    {
        if (nLocal4 == 0)
            pLocal2 = (UNIT*)sub_0000000140BFA4E0(pLocal1, nLocal3);
        if (!sub_0000000140A42290(pLocal2) && !sub_0000000140912590(pLocal2, 125, 0))
            return 0;
    }
    if (!pLocal2)
        return 0;
    int nLocal5 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 0, nullptr);
    int nLocal6 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 1, nullptr);
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal7 = ITEMS_GetMissileType(pLocal2);
    UNIT* pLocal8 = nullptr;
    if (ITEMSIsA(pLocal2, 38))
        pLocal8 = sub_0000000140BF1240(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    else
        pLocal8 = sub_0000000140BF0E50(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    if (pLocal8)
    {
        sub_0000000140912830(pLocal8, 19, nLocal5, 0);
        sub_0000000140912830(pLocal8, 25, nLocal6, 0);
    }
    return 1;
}
