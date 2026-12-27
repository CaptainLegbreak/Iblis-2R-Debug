// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140ED8180;
struct Object_140ED8180_1;
struct Object_140ED8180_2;
struct D2AiCmdStrc;
struct UNIT;
struct D2AiCmdStrc
{
    char _unk0x00[0x10];
    int eCmd;                           // 0x10
    int nX;                             // 0x14
    int nY;                             // 0x18
};
struct Object_140ED8180_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ED8180_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ED8180
{
    Object_140ED8180_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8180_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ED8180
void sub_0000000140ED8180(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8180* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8180_1* pLocal5 = pArg3->p28;
    Object_140ED8180_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (pLocal8)
    {
        if (pLocal8->eCmd == 1)
        {
            UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal8->nX, pLocal8->nY);
            if (pLocal9)
            {
                pLocal6->n44 = 0;
                pLocal6->n48 = 0;
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal9);
                sub_0000000140CC5640(pArg1, pArg2);
                return;
            }
        }
        if (pLocal8->eCmd == 10)
        {
            UNIT* pLocal10 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal8->nX, pLocal8->nY);
            if (pLocal10)
            {
                pLocal6->n44 = 0;
                pLocal6->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal10, 0);
                sub_0000000140CC5640(pArg1, pArg2);
                return;
            }
        }
        sub_0000000140CC5640(pArg1, pArg2);
    }
    if (nLocal2 == 0 && nLocal1 > pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal3, 6, 0);
        return;
    }
    if ((nLocal2 != 0 || nLocal1 < 6) && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        pLocal6->n44 = 2;
    void* pLocal11;
    UNIT* pLocal12 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &pLocal11, nullptr);
    switch (pLocal6->n44)
    {
    case 0:
        ++pLocal6->n48;
        if (pLocal6->n48 > sub_0000000140491090(pLocal4, 3) + 3)
        {
            pLocal6->n44 = 1;
            pLocal6->n48 = 0;
        }
        if (pLocal12)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            break;
        }
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
        break;
    case 1:
        pLocal6->n44 = 0;
        pLocal6->n48 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 6, 1))
            break;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        break;
    case 2:
        if (nLocal1 > 12)
        {
            if (sub_0000000140491090(pLocal4, 100) < 20 && sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 1))
                break;
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 2, 50, 0);
            if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 14, 1))
                break;
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            pLocal6->n44 = 0;
            pLocal6->n48 = 0;
            break;
        }
        pLocal6->n44 = 0;
        pLocal6->n48 = 0;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        break;
    default:
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
    }
}
