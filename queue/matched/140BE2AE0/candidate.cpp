// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6CBA0(void*);   // 0x0000000140A6CBA0
// iblis: differs this caller does not show the class behind the pointer
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0

// 0x0000000140BE2AE0
void sub_0000000140BE2AE0(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        UNIT* pLocal1 = (UNIT*)sub_0000000140A6CA10(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x470));
        if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 0);
        UNIT* pLocal2 = (UNIT*)sub_0000000140A6CBA0(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x475));
        if (pLocal2 && pLocal2 != pLocal1 && sub_0000000140913120(pLocal2, nullptr))
            sub_0000000140912FC0(pArg1, pLocal2, 0);
    }
    if (!sub_00000001409FF3C0(pArg1))
        return;
    UNIT* pLocal3 = sub_0000000140BE2AC0(pArg1);
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6CA10(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x483));
    if (!pLocal3)
    {
        if (!pLocal4)
            return;
        if (sub_00000001409FD3D0(pArg1))
        {
            if (pLocal4 && sub_0000000140913120(pLocal4, nullptr))
                sub_0000000140912FC0(pArg1, pLocal4, 0);
            return;
        }
        if (sub_0000000140913120(pLocal4, nullptr))
            sub_0000000140912FC0(pArg1, pLocal4, 1);
        return;
    }
    if (pLocal3 == pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_0000000140A6CBA0(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x49A));
        if (sub_0000000140913120(pLocal4, nullptr))
            sub_0000000140912FC0(pArg1, pLocal4, 1);
        if (pLocal5 && sub_0000000140913120(pLocal5, nullptr))
            sub_0000000140912FC0(pArg1, pLocal5, 0);
        return;
    }
    if (pLocal3 && sub_0000000140913120(pLocal3, nullptr))
        sub_0000000140912FC0(pArg1, pLocal3, 1);
    if (pLocal4 && sub_0000000140913120(pLocal4, nullptr))
        sub_0000000140912FC0(pArg1, pLocal4, 0);
}
