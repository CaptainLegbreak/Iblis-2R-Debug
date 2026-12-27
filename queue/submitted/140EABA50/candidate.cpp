// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C833A0(D2ClientStrc*, int, int);   // 0x0000000140C833A0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140EABA50
void ACT2Q6_SetPrimaryGoalDoneAndLeaveTown(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 14, 13);
    sub_00000001409A5220(pArg3, 14, 3);
    int nLocal1 = pArg1->bDifficultyLevel;
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C833A0((D2ClientStrc*)pLocal2, 2, nLocal1);
}
