// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Item_14088DDD0;
struct Object_140A17020;
struct Object_140BA2B50;
struct Object_140BA2B50_1;
struct Object_14145F1C0;
struct Object_14145F1C0_1;
struct Object_14145F1C0_2;
struct Object_14145F1C0_3;
struct Object_14145F1C0_4;
struct Object_14145F1C0_5;
struct Object_14145F1C0_6;
struct Object_14145F1C0_7;
struct Object_14145F1C0_8;
struct Object_14145F1C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x697];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x4];
};
struct Object_14145F1C0_1
{
    void* p00;                          // 0x00
};
struct Object_14145F1C0_2
{
    Object_14145F1C0_1* p00;            // 0x00
};
struct Object_14145F1C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14145F1C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
};
struct Object_14145F1C0_5
{
    long long _unk0x00[8];
};
struct Object_14145F1C0_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14145F1C0_7
{
    long long _unk0x00[8];
};
struct Object_14145F1C0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

struct Vector_14088DDD0
{
    Item_14088DDD0& EmplaceBack();   // 0x0000000140A16B70
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140387680(void*);   // 0x0000000140387680
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140A16A80(void*);   // 0x0000000140A16A80
void* sub_0000000140A17020(Object_140A17020*);   // 0x0000000140A17020
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
float sub_0000000140B16050(void*, void*, int);   // 0x0000000140B16050
void* sub_0000000140BA2B50(Object_140BA2B50*, Object_140BA2B50_1*);   // 0x0000000140BA2B50
void sub_0000000140DAD310(void*, void*, void*);   // 0x0000000140DAD310
void sub_0000000140DAD660(void*);   // 0x0000000140DAD660

// 0x000000014145F1C0
void* sub_000000014145F1C0(Object_14145F1C0_2* pArg1, void* pArg2)
{
    Object_14145F1C0 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.n04 = 1;
    tLocal1.n08 = 0;
    tLocal1.n0C = 1;
    tLocal1.n10 = 0;
    tLocal1.f14 = 0.0f;
    tLocal1.f18 = 0.0f;
    Array_140A194A0(&tLocal1.n20);
    D2DesecratedModsStrc(&tLocal1.n60);
    tLocal1.n6F8 = 0;
    void* pLocal2 = pArg1->p00->p00;
    tLocal1.n00 = sub_0000000140B15E90(pLocal2, (void*)"DesecrateDiff#BoundMin", -1);
    void* pLocal3 = pArg1->p00->p00;
    tLocal1.n04 = sub_0000000140B15E90(pLocal3, (void*)"DesecrateDiff#BoundMax", -1);
    void* pLocal4 = pArg1->p00->p00;
    tLocal1.n08 = sub_0000000140B15E90(pLocal4, (void*)"DesecrateDiff#BoostLevel", -1);
    void* pLocal5 = pArg1->p00->p00;
    tLocal1.n0C = sub_0000000140B15E90(pLocal5, (void*)"DesecrateDiff#DifficultyScale", -1);
    void* pLocal6 = pArg1->p00->p00;
    tLocal1.n10 = sub_0000000140B15E90(pLocal6, (void*)"DesecrateDiff#ExperienceBoost", -1);
    void* pLocal7 = pArg1->p00->p00;
    tLocal1.f14 = sub_0000000140B16050(pLocal7, (void*)"DesecrateDiff#HeraldTokenChance", -1);
    void* pLocal8 = pArg1->p00->p00;
    tLocal1.f18 = sub_0000000140B16050(pLocal8, (void*)"DesecrateDiff#HeraldConvertChance", -1);
    void* pLocal9 = pArg1->p00->p00;
    tLocal1.n6F8 = sub_0000000140B15E90(pLocal9, (void*)"DesecrateDiff#AlwaysUniqueMod", -1);
    void* pLocal10 = pArg1->p00->p00;
    int nLocal11 = sub_0000000140B15E90(pLocal10, (void*)"DesecrateDiff#UniqueModBoostsCount", -1);
    int nLocal12 = 1;
    for (; nLocal12 <= nLocal11; ++nLocal12)
    {
        Object_14145F1C0_3* pLocal13 = (Object_14145F1C0_3*)sub_0000000140A17020((Object_140A17020*)((char*)&tLocal1 + 32));
        void* pLocal14 = pArg1->p00->p00;
        pLocal13->n00 = sub_0000000140B15E90(pLocal14, (void*)"DesecrateDiff#UniqueModBoostMod", nLocal12);
        void* pLocal15 = pArg1->p00->p00;
        pLocal13->n08 = sub_0000000140B15E90(pLocal15, (void*)"DesecrateDiff#UniqueModBoostBehavior", nLocal12);
        if (!pLocal13->n08)
        {
            void* pLocal16 = pArg1->p00->p00;
            pLocal13->n04 = sub_0000000140B15E90(pLocal16, (void*)"DesecrateDiff#UniqueModBoostBoost", nLocal12);
        }
    }
    void* pLocal17 = pArg1->p00->p00;
    int nLocal18 = sub_0000000140B15E90(pLocal17, (void*)"DesecrateDiff#HeraldTiersCount", -1);
    int nLocal19 = 1;
    for (; nLocal19 <= nLocal18; ++nLocal19)
    {
        Object_14145F1C0_4* pLocal20 = (Object_14145F1C0_4*)&((Vector_14088DDD0*)((char*)&tLocal1 + 96))->EmplaceBack();
        void* pLocal21 = pArg1->p00->p00;
        pLocal20->n00 = sub_0000000140B15E90(pLocal21, (void*)"DesecrateDiff#HTHeraldHealthBoostPercent", nLocal19);
        void* pLocal22 = pArg1->p00->p00;
        pLocal20->n04 = sub_0000000140B15E90(pLocal22, (void*)"DesecrateDiff#HTHeraldDamageBoostPercent", nLocal19);
        void* pLocal23 = pArg1->p00->p00;
        pLocal20->n08 = sub_0000000140B15E90(pLocal23, (void*)"DesecrateDiff#HTHeraldTreasureClassLevelBoost", nLocal19);
        void* pLocal24 = pArg1->p00->p00;
        pLocal20->n0C = sub_0000000140B15E90(pLocal24, (void*)"DesecrateDiff#HTMinionHealthBoostPercent", nLocal19);
        void* pLocal25 = pArg1->p00->p00;
        pLocal20->n10 = sub_0000000140B15E90(pLocal25, (void*)"DesecrateDiff#HTMinionDamageBoostPercent", nLocal19);
        void* pLocal26 = pArg1->p00->p00;
        pLocal20->n14 = sub_0000000140B15E90(pLocal26, (void*)"DesecrateDiff#HTMinionTreasureClassLevelBoost", nLocal19);
        void* pLocal27 = pArg1->p00->p00;
        pLocal20->n18 = sub_0000000140B15E90(pLocal27, (void*)"DesecrateDiff#HTMinionBehavior", nLocal19);
        void* pLocal28 = pArg1->p00->p00;
        pLocal20->n1C = sub_0000000140B15E90(pLocal28, (void*)"DesecrateDiff#HTMinMinions", nLocal19);
        void* pLocal29 = pArg1->p00->p00;
        pLocal20->n20 = sub_0000000140B15E90(pLocal29, (void*)"DesecrateDiff#HTMaxMinions", nLocal19);
        void* pLocal30 = pArg1->p00->p00;
        pLocal20->n88 = sub_0000000140B15E90(pLocal30, (void*)"DesecrateDiff#HTMinUniqueMods", nLocal19);
        void* pLocal31 = pArg1->p00->p00;
        pLocal20->n8C = sub_0000000140B15E90(pLocal31, (void*)"DesecrateDiff#HTMaxUniqueMods", nLocal19);
        void* pLocal32 = pArg1->p00->p00;
        int nLocal33 = sub_0000000140B15E90(pLocal32, (void*)"DesecrateDiff#HTMinionsCount", nLocal19);
        int nLocal34 = 1;
        for (; nLocal34 <= nLocal33; ++nLocal34)
        {
            Object_14145F1C0_6* pLocal35 = (Object_14145F1C0_6*)sub_0000000140A16A80(&pLocal20->n28);
            Object_14145F1C0_5 tLocal36;
            unsigned char nLocal37;
            sub_0000000140DAD310(&tLocal36, gszEmptyAssertText, Allocator_143E5C680(&nLocal37));
            sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTMinionType%d", nLocal34);
            void* pLocal38 = pArg1->p00->p00;
            void* pLocal39 = c_str(&tLocal36);
            pLocal35->n00 = sub_0000000140B15E90(pLocal38, pLocal39, nLocal19);
            if (!pLocal35->n00)
            {
                sub_00000001403965F0(&tLocal36);
                sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTMinionMonster%d", nLocal34);
                void* pLocal40 = pArg1->p00->p00;
                void* pLocal41 = c_str(&tLocal36);
                pLocal35->n08 = sub_0000000140B15E90(pLocal40, pLocal41, nLocal19);
            }
            sub_00000001403965F0(&tLocal36);
            sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTAlwaysInclude%d", nLocal34);
            void* pLocal42 = pArg1->p00->p00;
            void* pLocal43 = c_str(&tLocal36);
            pLocal35->n04 = (E8)sub_0000000140B15CD0(pLocal42, pLocal43, nLocal19) != E8() ? true : false;
            if (!pLocal35->n04)
            {
                sub_00000001403965F0(&tLocal36);
                sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTMinionChance%d", nLocal34);
                void* pLocal44 = pArg1->p00->p00;
                void* pLocal45 = c_str(&tLocal36);
                pLocal35->n0C = sub_0000000140B15E90(pLocal44, pLocal45, nLocal19);
            }
            sub_00000001403965F0(&tLocal36);
            sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTMinionMin%d", nLocal34);
            void* pLocal46 = pArg1->p00->p00;
            void* pLocal47 = c_str(&tLocal36);
            pLocal35->n10 = sub_0000000140B15E90(pLocal46, pLocal47, nLocal19);
            sub_00000001403965F0(&tLocal36);
            sub_00000001404109E0(&tLocal36, (void*)"DesecrateDiff#HTMinionMax%d", nLocal34);
            void* pLocal48 = pArg1->p00->p00;
            void* pLocal49 = c_str(&tLocal36);
            pLocal35->n14 = sub_0000000140B15E90(pLocal48, pLocal49, nLocal19);
            sub_0000000140DAD660(&tLocal36);
        }
        void* pLocal50 = pArg1->p00->p00;
        int nLocal51 = sub_0000000140B15E90(pLocal50, (void*)"DesecrateDiff#HTMinionsCount", nLocal19);
        int nLocal52 = 1;
        for (; nLocal52 <= nLocal51; ++nLocal52)
        {
            Object_14145F1C0_8* pLocal53 = (Object_14145F1C0_8*)sub_0000000140A17020((Object_140A17020*)(&pLocal20->n90));
            Object_14145F1C0_7 tLocal54;
            unsigned char nLocal55;
            sub_0000000140DAD310(&tLocal54, gszEmptyAssertText, Allocator_143E5C680(&nLocal55));
            sub_00000001404109E0(&tLocal54, (void*)"DesecrateDiff#HTUniqueModBoostMod%d", nLocal52);
            void* pLocal56 = pArg1->p00->p00;
            void* pLocal57 = c_str(&tLocal54);
            pLocal53->n00 = sub_0000000140B15E90(pLocal56, pLocal57, nLocal19);
            sub_00000001403965F0(&tLocal54);
            sub_00000001404109E0(&tLocal54, (void*)"DesecrateDiff#HTUniqueModBoostBoost%d", nLocal52);
            void* pLocal58 = pArg1->p00->p00;
            void* pLocal59 = c_str(&tLocal54);
            pLocal53->n04 = sub_0000000140B15E90(pLocal58, pLocal59, nLocal19);
            sub_00000001403965F0(&tLocal54);
            sub_00000001404109E0(&tLocal54, (void*)"DesecrateDiff#HTUniqueModBoostBehavior%d", nLocal52);
            void* pLocal60 = pArg1->p00->p00;
            void* pLocal61 = c_str(&tLocal54);
            pLocal53->n08 = sub_0000000140B15E90(pLocal60, pLocal61, nLocal19);
            if (!pLocal53->n08)
            {
                sub_00000001403965F0(&tLocal54);
                sub_00000001404109E0(&tLocal54, (void*)"DesecrateDiff#HTUniqueModBoostBoost%d", nLocal52);
                void* pLocal62 = pArg1->p00->p00;
                void* pLocal63 = c_str(&tLocal54);
                pLocal53->n04 = sub_0000000140B15E90(pLocal62, pLocal63, nLocal19);
            }
            sub_0000000140DAD660(&tLocal54);
        }
    }
    sub_0000000140BA2B50((Object_140BA2B50*)pArg2, (Object_140BA2B50_1*)(&tLocal1));
    sub_0000000140387680(&tLocal1);
    return pArg2;
}
