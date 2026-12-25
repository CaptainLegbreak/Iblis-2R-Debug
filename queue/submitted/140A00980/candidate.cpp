// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00980;
struct UNIT;
struct Object_140A00980
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140A00980
int sub_0000000140A00980(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x12F8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A00980* pLocal3 = (Object_140A00980*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n38;
}
