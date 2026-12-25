// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(void*);   // 0x000000014039A770
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410

// 0x00000001405733D0
int sub_00000001405733D0(UNIT** pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx(*pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 401);
    void* pLocal2 = sub_000000014039A770(*pArg1);
    UNIT* pLocal3 = *pArg1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)*pArg1);
    return sub_0000000140AE7410(nLocal4, pLocal3, pLocal2, nArg2, nLocal1, nArg3);
}
