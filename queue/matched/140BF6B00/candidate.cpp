// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int sub_0000000140BF68B0(void*, void*, void*, unsigned char);   // 0x0000000140BF68B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140BF6B00
int sub_0000000140BF6B00(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (!UnitGetType(pArg2))
    {
        UNIT* pLocal1 = sub_0000000140BE2AC0(pArg2);
        int nLocal2 = 1;
        if (ITEMSIsA(pLocal1, 27) || ITEMSIsA(pLocal1, 35))
            nLocal2 = 0;
        D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x734);
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 4);
        if (pLocal4)
        {
            int nLocal5 = 1;
            if (nLocal2 != 0 && pLocal4 != pLocal1)
                nLocal5 = 0;
            if (nLocal5 != 0 && (sub_0000000140A45060(pLocal4) || sub_0000000140A42290(pLocal4) || sub_0000000140912590(pLocal4, 125, 0)))
                return sub_0000000140BF68B0(pArg1, pArg2, pLocal4, nArg3);
        }
        UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 5);
        if (pLocal6)
        {
            int nLocal7 = 1;
            if (nLocal2 != 0 && pLocal6 != pLocal1)
                nLocal7 = 0;
            if (nLocal7 != 0 && (sub_0000000140A45060(pLocal6) || sub_0000000140A42290(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
                return sub_0000000140BF68B0(pArg1, pArg2, pLocal6, nArg3);
        }
    }
    return 0;
}
