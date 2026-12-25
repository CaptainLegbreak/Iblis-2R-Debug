// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409FCB60;
struct UNIT;
struct Object_1409FCB60
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001409FCB60
int sub_00000001409FCB60(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409FCB60* pLocal2;
    switch (UnitGetType(pArg1))
    {
    case 0:
        return 1;
    case 1:
        pLocal2 = (Object_1409FCB60*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1297));
        if (!pLocal2)
            return 0;
        return pLocal2->n0C - 1;
    }
    return 0;
}
