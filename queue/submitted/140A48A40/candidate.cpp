// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned short sub_0000000140A48A90(unsigned char, int);   // 0x0000000140A48A90

// 0x0000000140A48A40
unsigned short sub_0000000140A48A40(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x137C);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return sub_0000000140A48A90(nLocal2, nLocal1);
}
