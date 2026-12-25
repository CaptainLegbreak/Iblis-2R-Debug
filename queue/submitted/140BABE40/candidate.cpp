// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2InventoryStrc;
struct UNIT;

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BABE40
int sub_0000000140BABE40(void* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 0)
        return 0;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 638);
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal3; pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3))
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72430(pLocal3);
        if (sub_0000000140A43D20(pLocal4) == 255 && UnitGetMode((UNIT const*)pLocal4) == 1)
        {
            int nLocal5 = StatsGetCurrentMaxDurability(pLocal4);
            if (nLocal5 > 0)
            {
                int nLocal6 = *(int*)sub_00000001403BE3A0(&nLocal5, &nLocal1);
                int nLocal7 = StatsGetCurrentStat(pLocal4, 72, 0);
                if (nLocal6 != nLocal7)
                    sub_0000000140C0A390(pLocal4, UnitGetClient(pArg2), 1, 72, nLocal6, 0);
            }
        }
    }
    return 1;
}
