// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D2840(void*);   // 0x00000001409D2840
int sub_00000001409D2A70(void*);   // 0x00000001409D2A70
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_00000001409D7DD0(void*, void*, void*, int);   // 0x00000001409D7DD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409FCE30(void*);   // 0x00000001409FCE30
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x0000000140851880
void sub_0000000140851880(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg5)
        return;
    short* pLocal1 = (short*)sub_00000001409D5A20(pArg5);
    if (!pLocal1)
        return;
    *pArg2 = sub_00000001409FCE30(pArg1);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x538);
        if (pLocal2)
            pArg6 = sub_0000000140A6CA10(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
    {
        *pArg2 = 0;
        *pArg3 = 0;
    }
    int nLocal3 = 0;
    if (StatsGetState(pArg1, 78))
        nLocal3 += sub_00000001409D7DD0(pArg1, pArg6, pArg5, 0);
    nLocal3 += sub_0000000140912590(pArg1, 119, 0);
    nLocal3 += sub_00000001409D68B0(pArg1, *pLocal1, nArg4);
    *pArg2 = *pArg2 * nLocal3 / 100 + *pArg2;
    *pArg3 = 0;
    if (sub_00000001409D2840(pArg1))
        *pArg3 = 3;
    if (sub_00000001409D2A70(pArg1))
        *pArg3 = 1;
}
