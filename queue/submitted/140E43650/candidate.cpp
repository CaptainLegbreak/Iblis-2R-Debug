// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409F8920(void*);   // 0x00000001409F8920
void sub_0000000140A001D0(void*, void*);   // 0x0000000140A001D0
void sub_0000000140A00380(void*);   // 0x0000000140A00380
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int sub_0000000140E433B0(void*, void*);   // 0x0000000140E433B0

// 0x0000000140E43650
int sub_0000000140E43650(UNIT* pArg1)
{
    int nLocal1;
    if (sub_00000001409F8920(pArg1))
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x4CF);
        void* pLocal3 = sub_0000000140A6CD30(pLocal2, 5);
        void* pLocal4 = sub_0000000140A6CD30(pLocal2, 6);
        sub_0000000140A001D0(pArg1, pLocal3);
        int nLocal5 = sub_0000000140E433B0(pArg1, pLocal3);
        sub_0000000140A001D0(pArg1, pLocal4);
        int nLocal6 = sub_0000000140E433B0(pArg1, pLocal4);
        nLocal1 = (nLocal5 + nLocal6 + 1) / 2;
        sub_0000000140A00380(pArg1);
    }
    else
    {
        UNIT* pLocal7 = sub_0000000140BE2AC0(pArg1);
        nLocal1 = sub_0000000140E433B0(pArg1, pLocal7);
    }
    return nLocal1;
}
