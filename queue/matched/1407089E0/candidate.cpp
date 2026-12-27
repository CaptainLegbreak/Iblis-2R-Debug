// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PetTypeTxt;
struct UNIT;
struct D2PetTypeTxt
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405114B0(int);   // 0x00000001405114B0
int sub_00000001405114F0(int);   // 0x00000001405114F0
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001407089E0
int sub_00000001407089E0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (UnitGetType(pLocal1) != 1)
        return 0;
    int nLocal2 = sub_00000001405114B0(UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 920));
    if (nLocal2 != UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 921))
        return 0;
    int nLocal3 = sub_00000001405114F0(UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 926));
    D2PetTypeTxt* pLocal4 = (D2PetTypeTxt*)sub_0000000140512730(UnitGetGameVersion((UNIT const*)pArg1), nLocal3);
    if (!pLocal4)
        return 0;
    if (!(pLocal4->an04[0] & gdwBitMasks[3]))
        return 0;
    return 1;
}
