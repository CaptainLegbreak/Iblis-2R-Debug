// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x155];
    unsigned char n155;                     // 0x155
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(void*);   // 0x0000000140A40370
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
int sub_0000000140A505E0(void*);   // 0x0000000140A505E0

// 0x0000000140A49E00
int sub_0000000140A49E00(UNIT* pArg1)
{
    if (ITEMS_GetPrimaryType(pArg1) == 4 || ITEMS_CheckItemFlag(pArg1, 0x1000, 0x155E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMS_GetPrimaryType(pArg1) == 7 || ITEMS_GetPrimaryType(pArg1) == 5 || ITEMS_GetPrimaryType(pArg1) == 6)
        return 0;
    if (ITEMS_CheckItemFlag(pArg1, 256, 0x1567, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (sub_0000000140A42830(sub_0000000140A40370(pArg1), 0x1000000))
        return 0;
    if (sub_0000000140A505E0(pArg1))
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1574);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (!DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1)->n155)
        return 0;
    return 1;
}
