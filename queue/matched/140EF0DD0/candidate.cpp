// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140EF0DD0;
struct Object_140EF0DD0_1;
struct Object_140EF0DD0_2;
struct Object_140EF0DD0_3;
struct Object_140EF0DD0_4;
struct Object_140EF0DD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EF0DD0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EF0DD0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[6];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EF0DD0_3
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140EF0DD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000145D7A948[];   // 0x0000000145D7A948
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EF7D30(void*, UNIT*);   // 0x0000000140EF7D30

// 0x0000000140EF0DD0
void AITHINK_Fn126_CatapultSpotter(Object_140EF0DD0_3* pArg1, void* pArg2, Object_140EF0DD0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    Object_140EF0DD0_2* pLocal2 = (Object_140EF0DD0_2*)pArg3->p28;
    unsigned char nLocal3 = pArg3->n38;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EF0DD0_1* pLocal5 = (Object_140EF0DD0_1*)pArg3->p00;
    if ((!pLocal5->n4C || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 3) && sub_0000000140EF7D30(pArg1, (UNIT*)pArg2))
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, (UNIT*)pLocal1);
        return;
    }
    if (!pLocal5->n4C)
    {
        pLocal5->n4C = 1;
    }
    int nLocal6 = pLocal5->n4C + (short)pLocal2->a96[(unsigned int)nLocal3] - pArg1->n170;
    if (nLocal6 > 0)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal2->a96[(unsigned int)nLocal3]);
        return;
    }
    if (pLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal2->a90[(unsigned int)nLocal3])
    {
        int nLocal7 = 0;
        if (pLocal5->n48 <= 0)
        {
            nLocal7 = sub_0000000140491090((D2SeedStrc*)pLocal4, 5);
            pLocal5->n44 = nLocal7;
            pLocal5->n48 = (short)pLocal2->aA8[(unsigned int)nLocal3];
        }
        else
        {
            nLocal7 = pLocal5->n44;
            --pLocal5->n48;
        }
        Object_140EF0DD0_4 tLocal8;
        tLocal8.n00 = UnitGetGameX((UNIT*)pLocal1) + sub_0000000140491090((D2SeedStrc*)pLocal4, (short)pLocal2->aA2[(unsigned int)nLocal3] << 1) - (short)pLocal2->aA2[(unsigned int)nLocal3];
        tLocal8.n04 = UnitGetGameY((UNIT*)pLocal1) + sub_0000000140491090((D2SeedStrc*)pLocal4, (short)pLocal2->aA2[(unsigned int)nLocal3] << 1) - (short)pLocal2->aA2[(unsigned int)nLocal3];
        if (COLLISION_FindFreeSpot(UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal8), 2, 0x805, 3))
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, ((int*)g_0000000145D7A948)[nLocal7], 0, tLocal8.n00, tLocal8.n04, 0);
            pLocal5->n4C = pArg1->n170;
        }
        else
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
        }
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal2->a96[(unsigned int)nLocal3]);
}
