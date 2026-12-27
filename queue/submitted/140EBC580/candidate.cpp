// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140CC5260_1;
struct Object_140ECE4E0;
struct Object_140ECE4E0_1;
struct UNIT;
struct Object_140EBC580;
struct Object_140EBC580_1;
struct Object_140EBC580_2;
struct Object_140EBC580
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBC580_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EBC580_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    int n50;                            // 0x50
    char _unk0x54[0x10];
    int n64;                            // 0x64
    char _unk0x68[0x38];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ECE290(D2GameStrc*, UNIT*, void*, void*, void*, int);   // 0x0000000140ECE290
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ECE4E0(Object_140ECE4E0*, UNIT*, UNIT*, Object_140ECE4E0_1*);   // 0x0000000140ECE4E0

// 0x0000000140EBC580
void sub_0000000140EBC580(void* pArg1, void* pArg2, Object_140EBC580* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBC580_1* pLocal5 = (Object_140EBC580_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[(unsigned int)nLocal6])
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
        return;
    }
    Object_140EBC580_2 tLocal7;
    tLocal7.p30 = 0;
    tLocal7.n50 = (short)pLocal5->aA2[(unsigned int)nLocal6] * (short)pLocal5->aA2[(unsigned int)nLocal6];
    tLocal7.n64 = 0;
    if (sub_00000001409F8CE0((UNIT*)pArg2))
    {
        sub_0000000140ECE290((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, &tLocal7.p30, (void*)sub_0000000140ECE4E0, 1);
    }
    else
    {
        if (MonsterUniqueTestFlag((UNIT*)pArg2, 8) && !MonsterUniqueTestFlag((UNIT*)pArg2, 4))
        {
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7.p30, (void*)sub_0000000140ECE4E0, 1);
        }
        else
        {
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7.p30, 0, 8);
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[(unsigned int)nLocal6])
    {
        tLocal7.n10 = 1;
        sub_0000000140CC5260(pArg1, pArg2, (Object_140CC5260_1*)(&tLocal7));
    }
    int nLocal8 = tLocal7.n64;
    void* pLocal9 = tLocal7.p30;
    if (pLocal9 && nLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[(unsigned int)nLocal6] && sub_0000000140EB2420(pArg1, pArg2, (short)pLocal5->a1C4[0], pLocal9, 0, 0))
    {
        sub_0000000140CC9800((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a1C4[0], pLocal9, 0, 0);
        return;
    }
    if (pLocal3 && nLocal1 < (short)pLocal5->aA8[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], pLocal3, 0, 0, 0);
        return;
    }
    void* pLocal10 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
    if (pLocal10 && nLocal1 < (short)pLocal5->aA8[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], pLocal10, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
}
