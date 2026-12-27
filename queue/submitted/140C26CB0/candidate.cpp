// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct D2DamageInfoStrc;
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
struct D2DamageInfoStrc
{
    char _unk0x00[0x8];
    Object_140C26CB0_1* ptDifficultyLevel; // 0x08
    UNIT* hAttacker;                    // 0x10
    UNIT* hTarget;                      // 0x18
};

int UnitTestFlag(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140C26CB0
int sub_0000000140C26CB0(D2DamageInfoStrc* pArg1)
{
    if (pArg1->hAttacker && pArg1->hTarget && pArg1->hAttacker != pArg1->hTarget && pArg1->ptDifficultyLevel)
    {
        if (!UnitGetType(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n2C;
            else if (MONSTERS_GetHirelingAct(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n30;
            else if (sub_0000000140ADC020(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n34;
        }
        else if (MONSTERS_GetHirelingAct(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n40;
            if (MONSTERS_GetHirelingAct(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n44;
            else if (sub_0000000140ADBD30(nullptr, pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n48;
        }
        else if (sub_0000000140ADC020(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n50;
            if (MONSTERS_GetHirelingAct(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n54;
            else if (UnitTestFlag(pArg1->hTarget, 0x80000000))
                return pArg1->ptDifficultyLevel->n58;
        }
        else if (UnitTestFlag(pArg1->hAttacker, 0x80000000) && !MONSTERS_GetHirelingAct(pArg1->hAttacker) && !UnitGetType(pArg1->hTarget))
            return pArg1->ptDifficultyLevel->n5C;
    }
    return 100;
}
