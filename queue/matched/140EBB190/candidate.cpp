// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2GameStrc D2GameStrc;
typedef struct D2SeedStrc D2SeedStrc;
typedef struct Object_140EBB190 Object_140EBB190;
typedef struct Object_140EBB190_1 Object_140EBB190_1;
typedef struct Object_140EBB190_2 Object_140EBB190_2;
typedef struct Object_140EBB190_3 Object_140EBB190_3;
typedef struct UNIT UNIT;
struct Object_140EBB190_3
{
    Object_140EBB190_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBB190_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBB190_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBB190_1
{
    char _unk0x00[0x8A];
    unsigned char an8A[1];                  // 0x8A
    char _unk0x8B[0x5];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBB190
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E90640(void*);   // 0x0000000140E90640
int sub_0000000140ECE430(void*, void*, void*, void*);   // 0x0000000140ECE430

// 0x0000000140EBB190
void sub_0000000140EBB190(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB190_3* pArg3)
{
    Object_140EBB190 tLocal1;
    UNIT* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    D2SeedStrc* pLocal7;
    UNIT* pLocal8;
    Object_140EBB190_1* pLocal9;
    Object_140EBB190_2* pLocal10;
    unsigned char nLocal11;
    int nLocal12 = pArg3->n20;
    nLocal4 = pArg3->n24;
    pLocal8 = pArg3->p10;
    pLocal7 = UNITS_GetSeed(pArg2);
    pLocal9 = pArg3->p28;
    pLocal10 = pArg3->p00;
    nLocal11 = pArg3->n38;
    if (pLocal10->n44 == 0)
    {
        STATES_ToggleState(pArg2, 90, 0);
        STATES_ToggleState(pArg2, 91, 0);
        pLocal10->n48 = 0;
    }
    ++pLocal10->n44;
    if (pLocal10->n44 == pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11])
    {
        if ((nLocal6 = pLocal9->anAE[(unsigned long long)(unsigned int)nLocal11]) != 1)
        {
        }
        else
        {
            sub_00000001409FFC40(pArg2, 150, 0);
            goto Label7;
        }
        sub_00000001409FFC40(pArg2, 46, 0);
    Label7:
        sub_0000000140CC9980(pArg1, pArg2, pLocal9->an8A[(unsigned long long)(unsigned int)nLocal11] + 1);
        return;
    }
    else if (pLocal10->n44 > pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11])
    {
        if ((nLocal5 = pLocal9->anAE[(unsigned long long)(unsigned int)nLocal11]) != 1)
        {
        }
        else
        {
            STATES_ToggleState(pArg2, 90, 1);
            goto Label14;
        }
        STATES_ToggleState(pArg2, 91, 1);
    Label14:
        pLocal10->n48 = 1;
    }
    if (pLocal10->n4C < 7 && sub_0000000140E90640(pArg2) < pLocal9->an90[(unsigned long long)(unsigned int)nLocal11])
    {
        tLocal1.p00 = 0;
        tLocal1.n18 = 0x7FFFFFFF;
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal1, (void*)sub_0000000140ECE430, 1);
        pLocal2 = tLocal1.p00;
        if (pLocal2)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
            return;
        }
        ++pLocal10->n4C;
    }
    if (nLocal12 > 4 && pLocal10->n48 == 0 && sub_0000000140491090(pLocal7, 100) < pLocal9->an96[(unsigned long long)(unsigned int)nLocal11])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal8, 0, 0);
        return;
    }
    if (nLocal4 != 0)
    {
        if (pLocal10->n48 == 1 && pLocal9->an1C4[0] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal9->an1D4[0], pLocal9->an1C4[0], pLocal8, 0, 0, 0);
            pLocal10->n44 = 0;
            pLocal10->n48 = 0;
            return;
        }
        if (sub_0000000140491090(pLocal7, 100) < pLocal9->an9C[(unsigned long long)(unsigned int)nLocal11])
        {
            if (sub_0000000140491090(pLocal7, 100) < pLocal9->anB4[(unsigned long long)(unsigned int)nLocal11])
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal8);
            else
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal8);
            return;
        }
    }
    else if (pLocal10->n48 != 0 || sub_0000000140491090(pLocal7, 100) < pLocal9->anA2[(unsigned long long)(unsigned int)nLocal11])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal8, 0);
        return;
    }
    nLocal3 = 24 - pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11] < 6 ? 6 : 24 - pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11];
    if (pLocal10->n44 > pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11] + nLocal3)
    {
        pLocal10->n44 = 0;
        pLocal10->n48 = 0;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
