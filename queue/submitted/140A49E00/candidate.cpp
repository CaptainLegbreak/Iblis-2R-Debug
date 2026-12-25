// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x155];
    unsigned char n155;                     // 0x155
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A505E0(void*);   // 0x0000000140A505E0

// 0x0000000140A49E00
int sub_0000000140A49E00(UNIT* pArg1)
{
    if (ITEMSGetType(pArg1) == 4 || ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x155E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMSGetType(pArg1) == 7 || ITEMSGetType(pArg1) == 5 || ITEMSGetType(pArg1) == 6)
        return 0;
    if (ITEMSDataTestFlagsDebug(pArg1, 256, 0x1567, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (sub_0000000140A42830(ITEMSDataGetFlags(pArg1), 0x1000000))
        return 0;
    if (sub_0000000140A505E0(pArg1))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1574);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1)->n155)
        return 0;
    return 1;
}
