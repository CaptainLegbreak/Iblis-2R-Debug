// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2GameStrc D2GameStrc;
typedef struct D2SeedStrc D2SeedStrc;
typedef struct Object_140C9ED20 Object_140C9ED20;
typedef struct Object_140EC3080 Object_140EC3080;
typedef struct Object_140EC3080_1 Object_140EC3080_1;
typedef struct Object_140EC3080_2 Object_140EC3080_2;
typedef struct Object_140EC3080_3 Object_140EC3080_3;
typedef struct UNIT UNIT;
struct Object_140EC3080_3
{
    Object_140EC3080_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC3080* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC3080_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC3080_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140EC3080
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

int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EC3080
void sub_0000000140EC3080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC3080_3* pArg3)
{
    UNIT* pLocal1;
    UNIT* pLocal2;
    D2SeedStrc* pLocal3;
    int nLocal4;
    int nLocal5;
    Object_140EC3080* pLocal6;
    Object_140EC3080_1* pLocal7;
    UNIT* pLocal8;
    Object_140EC3080_2* pLocal9;
    unsigned char nLocal10;
    int nLocal11 = pArg3->n20;
    nLocal5 = pArg3->n24;
    pLocal8 = pArg3->p10;
    pLocal3 = UNITS_GetSeed(pArg2);
    pLocal6 = pArg3->p28;
    pLocal9 = pArg3->p00;
    nLocal10 = pArg3->n38;
    pLocal7 = (Object_140EC3080_1*)sub_0000000140CC5540(pArg2);
    if (pLocal7)
    {
        if (pLocal7->n10 == 1)
        {
            pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal7->n14, pLocal7->n18);
            if (pLocal2)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 0);
                sub_0000000140CC5640(pArg1, pArg2);
                return;
            }
        }
        if (pLocal7->n10 == 10)
        {
            pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal7->n14, pLocal7->n18);
            if (pLocal1)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal1, 0);
                sub_0000000140CC5640(pArg1, pArg2);
                return;
            }
        }
        sub_0000000140CC5640(pArg1, pArg2);
    }
    nLocal4 = sub_00000001409F8B50(pLocal8);
    switch (pLocal9->n44)
    {
    case 0:
        if (nLocal5 != 0)
        {
            pLocal9->n44 = 1;
            pLocal9->n48 = 0;
            if (sub_0000000140491090(pLocal3, 100) < pLocal6->an90[(unsigned long long)(unsigned int)nLocal10])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal8);
                break;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal6->an96[(unsigned long long)(unsigned int)nLocal10]);
                break;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 13, 50, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal8, 7);
            break;
        }
        goto Label42;
    case 1:
        ++pLocal9->n48;
        if (pLocal9->n48 > pLocal6->an9C[(unsigned long long)(unsigned int)nLocal10] && nLocal4 > pLocal6->anA2[(unsigned long long)(unsigned int)nLocal10])
        {
            pLocal9->n44 = 2;
            pLocal9->n48 = 0;
            sub_0000000140CC9B00(pArg2, 2, 50, 0);
            sub_0000000140CC88D0(pArg1, pArg2, pLocal8, 14, 1);
            break;
        }
        if (nLocal5 != 0)
        {
            if (sub_0000000140491090(pLocal3, 100) < pLocal6->an90[(unsigned long long)(unsigned int)nLocal10])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal8);
                break;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal6->an96[(unsigned long long)(unsigned int)nLocal10]);
                break;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 13, 50, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal8, 7);
            break;
        }
        goto Label42;
    case 2:
        if (nLocal11 > 12)
        {
            ++pLocal9->n48;
            if (pLocal9->n48 > 1)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
            }
            if (sub_0000000140491090(pLocal3, 100) < 20)
            {
                sub_0000000140CC84A0(pArg1, pArg2, pLocal8, 4, 0);
                break;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
                break;
            }
            goto Label42;
        }
        sub_0000000140CC9B00(pArg2, 2, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal8, 14, 1))
            break;
        pLocal9->n44 = 0;
        pLocal9->n48 = 0;
    default:
    Label42:
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
    }
}
