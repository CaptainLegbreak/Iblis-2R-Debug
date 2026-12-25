// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FBF0A0;
struct UNIT;
struct Object_143FBF0A0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000143FBF0A0
int sub_0000000143FBF0A0(UNIT* pArg1, int nArg2)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp", 161);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_143FBF0A0* pLocal3 = (Object_143FBF0A0*)sub_000000014038E4C0(nLocal2, nLocal1);
        if (pLocal3)
            nArg2 += pLocal3->n38;
    }
    return nArg2;
}
