// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140ED8FD0;
struct Object_140ED8FD0_1;
struct D2AiCmdStrc;
struct UNIT;
struct D2AiCmdStrc
{
    char _unk0x00[0x10];
    int eCmd;                           // 0x10
    int nX;                             // 0x14
    int nY;                             // 0x18
    int nTargetX;                       // 0x1C
};
struct Object_140ED8FD0_1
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
struct Object_140ED8FD0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8FD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ED8FD0
void sub_0000000140ED8FD0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8FD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8FD0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = 0;
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (pLocal8)
    {
        if (pLocal8->eCmd == 1 && pLocal8->nTargetX > pArg1->n170)
        {
            UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit(pArg1, pLocal8->nX, pLocal8->nY);
            if (!pLocal9 || UnitIsDead(pLocal9))
                sub_0000000140CC5640(pArg1, pArg2);
            else
            {
                nLocal7 = 1;
                if (pLocal3 != pLocal9)
                {
                    pLocal3 = pLocal9;
                    nLocal1 = sub_00000001409A26A0(pArg2, pLocal3);
                    nLocal2 = sub_00000001409FDE50(pArg2, pLocal3, 0, nullptr);
                }
            }
        }
        else
            sub_0000000140CC5640(pArg1, pArg2);
    }
    if (nLocal2 != 0)
    {
        if (nLocal7 != 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal3);
                return;
            }
            else
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal3);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (nLocal7 != 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6]);
}
