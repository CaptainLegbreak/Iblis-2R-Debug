// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A45B90(unsigned char, int);   // 0x0000000140A45B90

// 0x0000000140A48CF0
int sub_0000000140A48CF0(UNIT* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    if (ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x13D4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !(nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x13D4), (nLocal2 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A45B90(nLocal2, nLocal1))))
        return 0;
    return 1;
}
