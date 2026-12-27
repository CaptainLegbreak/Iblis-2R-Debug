// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140CC5260_1;
struct Object_140EBAAD0;
struct Object_140EBAAD0_1;
struct Object_140EBAAD0_2;
struct D2AiCmdStrc;
struct ROOM;
struct UNIT;
struct D2AiCmdStrc
{
    char _unk0x00[0x10];
    int eCmd;                           // 0x10
};
struct Object_140EBAAD0_2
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
struct Object_140EBAAD0_1
{
    Object_140EBAAD0* p00;                  // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBAAD0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBAAD0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E1C0(void*);   // 0x000000014090E1C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E904D0(void*, int, int);   // 0x0000000140E904D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EBAAD0
void sub_0000000140EBAAD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBAAD0_1* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140EBAAD0* pLocal2 = pArg3->p00;
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal3 == 0 || nLocal3 == 12)
        return;
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    if (!pLocal4)
        return;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    void** pLocal7;
    int nLocal8;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal4, (ROOM***)(&pLocal7), &nLocal8);
    while (nLocal8 != 0)
    {
        int* pLocal9 = (int*)sub_000000014090E1C0(*pLocal7);
        for (int nLocal10 = 0; nLocal10 < 4; ++nLocal10)
        {
            UNIT* pLocal11 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, *pLocal9);
            if (pLocal11 && !UnitGetMode((UNIT const*)pLocal11) && (unsigned int)sub_0000000140E904D0(pLocal11, nLocal5, nLocal6) < 15)
            {
                pLocal2->n44 = 1;
                sub_0000000140CC5640(pArg1, pArg2);
                sub_0000000140CC9B00(pArg2, 0, 50, 0);
                if (sub_0000000140CC88D0(pArg1, pArg2, pArg3->p10, 12, 1))
                {
                    if (sub_0000000140491090(UNITS_GetSeed(pArg2), 20) < 1)
                        SUNIT_AttachSound(pArg2, 18, nullptr);
                    return;
                }
                nLocal8 = 1;
                break;
            }
            ++pLocal9;
        }
        ++pLocal7;
        --nLocal8;
    }
    if (nLocal3 != 1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal12 = pArg3->n20;
    int nLocal13 = pArg3->n24;
    UNIT* pLocal14 = pArg3->p10;
    Object_140EBAAD0_2* pLocal15 = pArg3->p28;
    unsigned char nLocal16 = pArg3->n38;
    D2AiCmdStrc* pLocal17 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (!pLocal17)
    {
        if (nLocal13 == 0 && sub_0000000140E90660(pArg2))
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal14, 0);
            return;
        }
        if (nLocal12 < 15 && (void*)AIGENERAL_GetMinionOwner(pArg2) == (void*)pArg2 && sub_0000000140491090(pLocal1, 100) < pLocal15->an90[(unsigned long long)(unsigned int)nLocal16])
        {
            Object_140CC5260_1 tLocal18;
            tLocal18.n10 = 1;
            sub_0000000140CC5260(pArg1, pArg2, &tLocal18);
            sub_0000000140CC5110(pArg1, pArg2, &tLocal18);
            sub_0000000140CC9740(pArg1, pArg2, 9, pLocal14);
            return;
        }
        if (nLocal13 != 0)
        {
            if (pLocal2->n44 != 0 || sub_0000000140491090(pLocal1, 100) < pLocal15->an9C[(unsigned long long)(unsigned int)nLocal16])
            {
                pLocal2->n44 = 0;
                if (sub_0000000140491090(pLocal1, 100) < pLocal15->anA2[(unsigned long long)(unsigned int)nLocal16])
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal14);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal14);
                return;
            }
            if (sub_0000000140491090(pLocal1, 100) < 30)
                sub_0000000140CC9740(pArg1, pArg2, 9, pLocal14);
            else
                sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        if (nLocal12 > pLocal15->an96[(unsigned long long)(unsigned int)nLocal16])
        {
            if (sub_0000000140491090(pLocal1, 100) < 30)
                sub_0000000140CC8570(pArg1, pArg2, 3);
            else
                sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        sub_0000000140CC8380(pArg1, pArg2, pLocal14, 7);
        return;
    }
    if (pLocal17->eCmd == 1)
    {
        if (nLocal13 != 0)
        {
            if (sub_0000000140491090(pLocal1, 100) < pLocal15->an9C[(unsigned long long)(unsigned int)nLocal16])
            {
                if (sub_0000000140491090(pLocal1, 100) < pLocal15->anA2[(unsigned long long)(unsigned int)nLocal16])
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal14);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal14);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        if (sub_0000000140CC8380(pArg1, pArg2, pLocal14, 0))
            return;
        sub_0000000140CC5640(pArg1, pArg2);
        return;
    }
    sub_0000000140CC5640(pArg1, pArg2);
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
