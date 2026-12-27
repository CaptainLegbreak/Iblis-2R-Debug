// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C23C10;
struct Object_140C23C10_1;
struct UNIT;
struct Object_140C23C10_1
{
    char _unk0x00[0x1BA];
    char ac1BA[1];                          // 0x1BA
};
struct Object_140C23C10
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140C23C10
int sub_0000000140C23C10(Object_140C23C10* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 539);
        unsigned char nLocal2 = pArg1->n106;
        Object_140C23C10_1* pLocal3 = (Object_140C23C10_1*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (!pLocal3)
            return -50;
        return pLocal3->ac1BA[(unsigned long long)(unsigned int)pArg1->n104];
    }
    else
        return -50;
}
