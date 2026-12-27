// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct Object_140C26CB0;
struct Object_140C26CB0_1;
struct UNIT;
struct Object_140C26CB0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct Object_140C26CB0
{
    char _unk0x00[0x8];
    Object_140C26CB0_1* p08;                // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};

int UnitTestFlag(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140C26CB0
int sub_0000000140C26CB0(Object_140C26CB0* pArg1)
{
    if (pArg1->p10 && pArg1->p18 && pArg1->p10 != pArg1->p18 && pArg1->p08)
    {
        if (!UnitGetType(pArg1->p10))
        {
            if (!UnitGetType(pArg1->p18))
                return pArg1->p08->n2C;
            else if (MonsterIsHireable(pArg1->p18))
                return pArg1->p08->n30;
            else if (sub_0000000140ADC020(pArg1->p18))
                return pArg1->p08->n34;
        }
        else if (MonsterIsHireable(pArg1->p10))
        {
            if (!UnitGetType(pArg1->p18))
                return pArg1->p08->n40;
            if (MonsterIsHireable(pArg1->p18))
                return pArg1->p08->n44;
            else if (sub_0000000140ADBD30(nullptr, pArg1->p18))
                return pArg1->p08->n48;
        }
        else if (sub_0000000140ADC020(pArg1->p10))
        {
            if (!UnitGetType(pArg1->p18))
                return pArg1->p08->n50;
            if (MonsterIsHireable(pArg1->p18))
                return pArg1->p08->n54;
            else if (UnitTestFlag(pArg1->p18, 0x80000000))
                return pArg1->p08->n58;
        }
        else if (UnitTestFlag(pArg1->p10, 0x80000000) && !MonsterIsHireable(pArg1->p10) && !UnitGetType(pArg1->p18))
            return pArg1->p08->n5C;
    }
    return 100;
}
