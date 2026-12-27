// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141481410;
struct UNIT;
struct Object_141481410
{
    char _unk0x00[0x11D];
    unsigned char n11D;                     // 0x11D
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000141481410
bool sub_0000000141481410(UNIT* pArg1)
{
    bool bLocal1 = false;
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp", 859);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_141481410* pLocal4 = (Object_141481410*)sub_00000001403A83B0(nLocal3, nLocal2);
        if (pLocal4)
            bLocal1 = pLocal4->n11D != 0;
    }
    return bLocal1;
}
