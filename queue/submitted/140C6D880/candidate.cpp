// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
void sub_0000000140A70130(void*, void*);   // 0x0000000140A70130
void sub_0000000140C6CCB0(void*, void*, void*, int);   // 0x0000000140C6CCB0

// 0x0000000140C6D880
void sub_0000000140C6D880(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x59A);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = sub_0000000140A3F330(pArg3);
    if (nLocal2 != 11 && nLocal2 != 12)
    {
        sub_0000000140A70130(pLocal1, pArg3);
        if (UNITS_GetAnimOrSeqMode(pArg3) == 1)
        {
            sub_0000000140C6CCB0(pArg1, pArg3, pArg2, 1);
            return;
        }
        if (!UNITS_GetAnimOrSeqMode(pArg3) && sub_0000000140A4A520(pArg3, pArg2))
            sub_0000000140C6CCB0(pArg1, pArg3, pArg2, 1);
    }
}
