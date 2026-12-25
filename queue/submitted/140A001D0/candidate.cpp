// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
void* sub_0000000140A6CBA0(void*);   // 0x0000000140A6CBA0

// 0x0000000140A001D0
void sub_0000000140A001D0(UNIT* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6CA10(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x178D));
    if (!pArg2)
    {
        if (!pLocal1)
            return;
        if (sub_00000001409FD3D0(pArg1))
        {
            if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
                sub_0000000140912FC0(pArg1, pLocal1, 0);
            return;
        }
        if (sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 1);
        return;
    }
    if (pArg2 == pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_0000000140A6CBA0(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x17A4));
        if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 1);
        if (pLocal2 && sub_0000000140913120(pLocal2, nullptr))
            sub_0000000140912FC0(pArg1, pLocal2, 0);
        return;
    }
    if (pArg2 && sub_0000000140913120(pArg2, nullptr))
        sub_0000000140912FC0(pArg1, pArg2, 1);
    if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
        sub_0000000140912FC0(pArg1, pLocal1, 0);
}
