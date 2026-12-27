// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ECEB30;
struct ROOM;
struct UNIT;
struct Object_140EBEE40;
struct Object_140EBEE40_1;
struct Object_140EBEE40_2;
struct Object_140EBEE40_3;
struct Object_140EBEE40_4;
struct Object_140EBEE40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBEE40_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EBEE40_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    char _unk0x34[0x3C];
};
struct Object_140EBEE40_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EBEE40_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC90B0(D2GameStrc*, UNIT*, UNIT*, int, int, int);   // 0x0000000140CC90B0
void sub_0000000140CC9310(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC9310
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(D2GameStrc*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
void sub_0000000140ECE8A0(void*, UNIT*);   // 0x0000000140ECE8A0
int sub_0000000140ECE9A0(void*, UNIT*);   // 0x0000000140ECE9A0
int sub_0000000140ECEB30(void*, UNIT*, UNIT*, Object_140ECEB30*);   // 0x0000000140ECEB30

// 0x0000000140EBEE40
void sub_0000000140EBEE40(void* pArg1, void* pArg2, Object_140EBEE40* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBEE40_3* pLocal4 = (Object_140EBEE40_3*)pArg3->p28;
    Object_140EBEE40_1* pLocal5 = (Object_140EBEE40_1*)pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = pLocal5->n44;
    if (!pLocal2)
    {
        if (nLocal7 >= 1)
        {
            if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
            {
                sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg2, 9, 2, 3);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
                pLocal5->n44 = -1;
                return;
            }
        }
        else
        {
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
            return;
        }
    }
    int nLocal8 = sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal2) > 144;
    if (pLocal2 && UnitGetRoom((UNIT*)pLocal2) != UnitGetRoom((UNIT*)pArg2) && nLocal8)
    {
        if (nLocal7 >= 1)
        {
            if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
            {
                sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg2, 9, 2, 3);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
                pLocal5->n44 = -1;
                return;
            }
        }
        else
        {
            sub_0000000140CC8C20((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 0);
            return;
        }
    }
    if (!nLocal7 && !AIGENERAL_GetMinionOwner(pArg2) && pLocal2 && nLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 60)
    {
        sub_0000000140ECE8A0(pArg1, (UNIT*)pArg2);
        pLocal5->n44 = (int)(long long)sub_0000000140490FC0(pLocal3, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x912) + 24;
        sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 8, 8, 8);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
        return;
    }
    Object_140EBEE40_2 tLocal9;
    tLocal9.p00 = 0;
    tLocal9.n18 = 121;
    tLocal9.n30 = (short)pLocal4->a9C[(unsigned int)nLocal6];
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal9, (void*)sub_0000000140ECEB30, 1);
    void* pLocal10 = tLocal9.p00;
    if (nLocal7 > 1 && (pLocal10 || (pArg3->n20 < 6 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 15)))
    {
        pLocal5->n44 = 1;
        nLocal7 = 1;
    }
    if (nLocal7 > 1)
    {
        sub_0000000140ECE8A0(pArg1, (UNIT*)pArg2);
        int nLocal11 = UnitGetGameX((UNIT*)pArg2);
        int nLocal12 = UnitGetGameY((UNIT*)pArg2);
        if (pLocal5->n48 && pLocal5->n4C && (unsigned int)sub_0000000140E900A0((UNIT*)pArg2, pLocal5->n48, pLocal5->n4C) > 1)
        {
            Object_140EBEE40_4 tLocal13;
            tLocal13.n00 = pLocal5->n48;
            tLocal13.n04 = pLocal5->n4C;
            int nLocal14;
            void* pLocal15;
            if (pLocal2 && (nLocal14 = GetCachedSizeX((UNIT*)pArg2), pLocal15 = UnitGetRoom((UNIT*)pLocal2), COLLISION_FindFreeSpotWithStep((ROOM*)pLocal15, (D2CoordStrc*)(&tLocal13), nLocal14, 0xFFFF, 1)))
            {
                pLocal5->n48 = tLocal13.n00;
                pLocal5->n4C = tLocal13.n04;
            }
            else
            {
                int nLocal16 = GetCachedSizeX((UNIT*)pArg2);
                void* pLocal17 = UnitGetRoom((UNIT*)pArg2);
                if (COLLISION_FindFreeSpotWithStep((ROOM*)pLocal17, (D2CoordStrc*)(&tLocal13), nLocal16, 0xFFFF, 1))
                {
                    pLocal5->n48 = tLocal13.n00;
                    pLocal5->n4C = tLocal13.n04;
                }
            }
            --pLocal5->n44;
            sub_0000000140CC9B00((UNIT*)pArg2, 7, 0, 0);
            sub_0000000140CC9310((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->n48, pLocal5->n4C, 8);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
            return;
        }
        int nLocal18 = nLocal7 + 8;
        int nLocal19 = UnitGetGameX((UNIT*)pLocal2) + sub_0000000140491100(pLocal3, nLocal18 << 1) - nLocal18;
        int nLocal20 = UnitGetGameY((UNIT*)pLocal2) + sub_0000000140491100(pLocal3, nLocal18 << 1) - nLocal18;
        int nLocal21 = nLocal7 * 2 + 16;
        nLocal21 = nLocal21 < 12 ? 12 : nLocal21;
        nLocal21 = nLocal21 > 36 ? 36 : nLocal21;
        while (sub_0000000140E900A0((UNIT*)pArg2, nLocal19, nLocal20) < nLocal21)
        {
            if (nLocal19 < nLocal11)
            {
                --nLocal19;
            }
            else
            {
                if (nLocal19 > nLocal11)
                {
                    ++nLocal19;
                }
            }
            if (nLocal20 < nLocal12)
            {
                --nLocal20;
            }
            else
            {
                if (nLocal20 > nLocal12)
                {
                    ++nLocal20;
                }
            }
            if (nLocal19 == nLocal11 && nLocal20 == nLocal12)
            {
                ++nLocal19;
                ++nLocal20;
            }
        }
        pLocal5->n48 = nLocal19;
        pLocal5->n4C = nLocal20;
        sub_0000000140CC9B00((UNIT*)pArg2, 1, 0, 0);
        sub_0000000140CC9310((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal19, nLocal20, 8);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
        --pLocal5->n44;
        return;
    }
    if (nLocal7 >= 1)
    {
        if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
        {
            sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 2, 3);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
            pLocal5->n44 = -1;
            return;
        }
        else
        {
            pLocal5->n44 = 8;
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
        }
    }
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[(unsigned int)nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
        return;
    }
    if (nLocal7 == -1 || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[(unsigned int)nLocal6])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[(unsigned int)nLocal6])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 6, 0);
        }
        else
        {
            sub_0000000140CC8C20((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 0);
        }
        pLocal5->n44 = 0;
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
        return;
    }
    sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
}
