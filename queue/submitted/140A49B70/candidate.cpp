// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45A40(unsigned char, int);   // 0x0000000140A45A40
int sub_0000000140A50560(void*);   // 0x0000000140A50560

// 0x0000000140A49B70
int sub_0000000140A49B70(UNIT* pArg1)
{
    if (ITEMSGetType(pArg1) == 4 || ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x1525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1529);
    if (!sub_0000000140A45A40(UnitGetGameVersion((UNIT const*)pArg1), nLocal1))
        return 0;
    if (Byte(UnitGetGameVersion((UNIT const*)pArg1)) == Byte(1) && sub_0000000140A42290(pArg1))
        return 0;
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (pLocal2->n13A && sub_0000000140A41D30(pArg1) != 0x2067656C)
        return 0;
    if (sub_0000000140A50560(pArg1) || ITEMSDataTestFlagsDebug(pArg1, 0x800, 0x1542, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal3 = sub_0000000140A3F7E0(pArg1);
    if (nLocal3 == 5 || nLocal3 == 4 || nLocal3 == 6 || nLocal3 == 8 || nLocal3 == 7 || nLocal3 == 9)
        return 0;
    return 1;
}
