// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2AiTickStrc;
struct Object_140EF06D0_1;
struct ROOM;
struct UNIT;
struct Object_140EF06D0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct D2AiTickStrc
{
    void* ptAiControl;                  // 0x00
    char _unk0x08[0x20];
    Object_140EF06D0_1* ptStats;        // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;          // 0x38
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the class name of a placeholder constructor is not the function's name
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC81C0(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140CC81C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140ED5350(void*, void*, void*, void*, int, void*, int, int);   // 0x0000000140ED5350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EF06D0
void sub_0000000140EF06D0(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    void* pLocal2 = pArg3->ptAiControl;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EF06D0_1* pLocal4 = pArg3->ptStats;
    unsigned char nLocal5 = pArg3->nDifficulty;
    int nLocal6;
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal2, &nLocal6, &nLocal7, 24, nLocal5);
    if (nLocal7 != 0 && pLocal8 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140CC88D0(pArg1, pArg2, pLocal8, 6, 1))
        return;
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        pLocal8 = nullptr;
        nLocal7 = 0;
    }
    int nLocal9 = sub_00000001409A26A0(pArg2, pLocal1);
    ROOM* pLocal10;
    int nLocal11;
    int nLocal12;
    if (nLocal9 > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5] && (nLocal12 = UnitGetGameY(pLocal1), (nLocal11 = UnitGetGameX(pLocal1), (pLocal10 = UnitGetRoom(pLocal1), PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal10, nLocal11, nLocal12, 0, 0)))))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    unsigned int nLocal13 = UnitGetMode((UNIT const*)pLocal1);
    if (nLocal9 > pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
    {
        if ((nLocal13 == 2 || nLocal13 == 6) && sub_0000000140ED56E0(pArg1, pLocal1, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal13 == 3 && sub_0000000140ED56E0(pArg1, pLocal1, pArg2, 0, 0, 60, 0))
            return;
    }
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal8, pLocal1, nLocal7, pArg3, 0, 6))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
