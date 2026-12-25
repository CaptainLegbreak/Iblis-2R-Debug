// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40

// 0x000000014054A2F0
void* sub_000000014054A2F0(UNIT* pArg1, int* pArg2)
{
    if (!sub_00000001409F3980(pArg1, 8))
    {
        if (pArg2)
            *pArg2 = 0;
        return UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 360);
    }
    if (sub_00000001409D3170(pArg1, 38))
    {
        UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (pLocal1)
        {
            if (pArg2)
                *pArg2 = 1;
            return UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 372);
        }
    }
    if (pArg2)
        *pArg2 = 0;
    return UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 379);
}
