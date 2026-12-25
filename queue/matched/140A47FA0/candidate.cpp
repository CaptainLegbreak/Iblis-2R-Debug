// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ItemTypesTxt;
struct UNIT;
struct D2ItemTypesTxt
{
    char _unk0x00[0xE6];
    unsigned char nE6;                      // 0xE6
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A47FA0
unsigned char sub_0000000140A47FA0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10B8);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal3 = sub_0000000140A425A0(nLocal2, nLocal1);
    if (nLocal3 == 0)
        return 0;
    D2ItemTypesTxt* pLocal4 = DATATBLS_GetItemTypesTxtRecord(UNITS_GetDataSet((UNIT const*)pArg1), nLocal3);
    if (!pLocal4)
        return 0;
    return Byte(pLocal4->nE6) != Byte(0) ? true : false;
}
