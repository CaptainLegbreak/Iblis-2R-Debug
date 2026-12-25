// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
bool sub_0000000140A476E0(void*);   // 0x0000000140A476E0
bool sub_0000000140A47920(void*);   // 0x0000000140A47920
int sub_0000000140A50560(void*);   // 0x0000000140A50560

// 0x0000000140A49CD0
int sub_0000000140A49CD0(UNIT* pArg1)
{
    if (ITEMS_GetPrimaryType(pArg1) == 4 || ITEMS_CheckItemFlag(pArg1, 0x1000, 0x157F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1583);
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(UNITS_GetDataSet((UNIT const*)pArg1), nLocal1);
    if (pLocal2->n13A && sub_0000000140A41D30(pArg1) != 0x2067656C)
        return 0;
    if (ITEMS_CheckItemFlag(pArg1, 256, 0x158F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (sub_0000000140A50560(pArg1) || ITEMS_CheckItemFlag(pArg1, 0x800, 0x1594, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (!sub_0000000140A476E0(pArg1))
        return 0;
    if (sub_0000000140A47920(pArg1))
        return 0;
    return 1;
}
