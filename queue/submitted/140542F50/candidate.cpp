// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140542F50
int sub_0000000140542F50(UNIT* pArg1, int nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return 1;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD12);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8D60(nLocal2, nLocal1, 2))
        return 0;
    return 1;
}
