// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DAE210;
struct Object_140DAE210_1;
struct Object_140DAE210_2;
struct Object_140DAE210_3;
struct Object_140DAE210_4;
struct Object_140DAE210_5;
struct Object_140DAE210_6;
struct Object_140DAE210_7;
struct Object_140DAE210
{
    void* p00;                          // 0x00
};
struct Object_140DAE210_1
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
};
struct Object_140DAE210_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DAE210_3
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
struct Object_140DAE210_4
{
    long long _unk0x00[8];
};
struct Object_140DAE210_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140DAE210_6
{
    long long _unk0x00[8];
};
struct Object_140DAE210_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000140A16380(int);   // 0x0000000140A16380
int sub_0000000140A16390(int);   // 0x0000000140A16390
int sub_0000000140A163A0(int);   // 0x0000000140A163A0
void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void sub_0000000140B15910(void*, void*, float, int);   // 0x0000000140B15910
void* sub_0000000140CBBEF0(void*, void*);   // 0x0000000140CBBEF0
void* sub_0000000140CBBF60(void*, void*);   // 0x0000000140CBBF60
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60
void sub_0000000140DAD310(void*, void*, void*);   // 0x0000000140DAD310
void sub_0000000140DAD660(void*);   // 0x0000000140DAD660
void* sub_0000000140DAD970(void*, void*);   // 0x0000000140DAD970

// 0x0000000140DAE210
void sub_0000000140DAE210(Object_140DAE210* pArg1, Object_140DAE210_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000140B15870(pLocal1, (void*)"DesecrateDiff#BoundMin", pArg2->n00, -1);
    void* pLocal2 = pArg1->p00;
    sub_0000000140B15870(pLocal2, (void*)"DesecrateDiff#BoundMax", pArg2->n04, -1);
    void* pLocal3 = pArg1->p00;
    sub_0000000140B15870(pLocal3, (void*)"DesecrateDiff#BoostLevel", pArg2->n08, -1);
    void* pLocal4 = pArg1->p00;
    sub_0000000140B15870(pLocal4, (void*)"DesecrateDiff#DifficultyScale", pArg2->n0C, -1);
    void* pLocal5 = pArg1->p00;
    sub_0000000140B15870(pLocal5, (void*)"DesecrateDiff#ExperienceBoost", pArg2->n10, -1);
    void* pLocal6 = pArg1->p00;
    sub_0000000140B15910(pLocal6, (void*)"DesecrateDiff#HeraldTokenChance", pArg2->f14, -1);
    void* pLocal7 = pArg1->p00;
    sub_0000000140B15910(pLocal7, (void*)"DesecrateDiff#HeraldConvertChance", pArg2->f18, -1);
    void* pLocal8 = pArg1->p00;
    sub_0000000140B15870(pLocal8, (void*)"DesecrateDiff#AlwaysUniqueMod", pArg2->n6F8, -1);
    void* pLocal9 = pArg1->p00;
    int nLocal10 = (int)(long long)sub_0000000140CBFC60(&pArg2->n20);
    sub_0000000140B15870(pLocal9, (void*)"DesecrateDiff#UniqueModBoostsCount", nLocal10, -1);
    int nLocal11 = 1;
    for (; nLocal11 <= (int)(long long)sub_0000000140CBFC60(&pArg2->n20); ++nLocal11)
    {
        void* pLocal12 = &pArg2->n20;
        Object_140DAE210_2* pLocal13 = (Object_140DAE210_2*)sub_0000000140DAD970(pLocal12, (void*)((long long)nLocal11 - 1));
        void* pLocal14 = pArg1->p00;
        sub_0000000140B15870(pLocal14, (void*)"DesecrateDiff#UniqueModBoostMod", pLocal13->n00, nLocal11);
        void* pLocal15 = pArg1->p00;
        int nLocal16 = sub_0000000140A163A0(pLocal13->n08);
        sub_0000000140B15870(pLocal15, (void*)"DesecrateDiff#UniqueModBoostBehavior", nLocal16, nLocal11);
        if (!pLocal13->n08)
        {
            void* pLocal17 = pArg1->p00;
            sub_0000000140B15870(pLocal17, (void*)"DesecrateDiff#UniqueModBoostBoost", pLocal13->n04, nLocal11);
        }
    }
    void* pLocal18 = pArg1->p00;
    int nLocal19 = (int)(long long)sub_0000000140CBFC40(&pArg2->n60);
    sub_0000000140B15870(pLocal18, (void*)"DesecrateDiff#HeraldTiersCount", nLocal19, -1);
    int nLocal20 = 1;
    for (; nLocal20 <= (int)(long long)sub_0000000140CBFC40(&pArg2->n60); ++nLocal20)
    {
        void* pLocal21 = &pArg2->n60;
        Object_140DAE210_3* pLocal22 = (Object_140DAE210_3*)sub_0000000140CBBF60(pLocal21, (void*)((long long)nLocal20 - 1));
        void* pLocal23 = pArg1->p00;
        sub_0000000140B15870(pLocal23, (void*)"DesecrateDiff#HTHeraldHealthBoostPercent", pLocal22->n00, nLocal20);
        void* pLocal24 = pArg1->p00;
        sub_0000000140B15870(pLocal24, (void*)"DesecrateDiff#HTHeraldDamageBoostPercent", pLocal22->n04, nLocal20);
        void* pLocal25 = pArg1->p00;
        sub_0000000140B15870(pLocal25, (void*)"DesecrateDiff#HTHeraldTreasureClassLevelBoost", pLocal22->n08, nLocal20);
        void* pLocal26 = pArg1->p00;
        sub_0000000140B15870(pLocal26, (void*)"DesecrateDiff#HTMinionHealthBoostPercent", pLocal22->n0C, nLocal20);
        void* pLocal27 = pArg1->p00;
        sub_0000000140B15870(pLocal27, (void*)"DesecrateDiff#HTMinionDamageBoostPercent", pLocal22->n10, nLocal20);
        void* pLocal28 = pArg1->p00;
        sub_0000000140B15870(pLocal28, (void*)"DesecrateDiff#HTMinionTreasureClassLevelBoost", pLocal22->n14, nLocal20);
        void* pLocal29 = pArg1->p00;
        int nLocal30 = sub_0000000140A16380(pLocal22->n18);
        sub_0000000140B15870(pLocal29, (void*)"DesecrateDiff#HTMinionBehavior", nLocal30, nLocal20);
        void* pLocal31 = pArg1->p00;
        sub_0000000140B15870(pLocal31, (void*)"DesecrateDiff#HTMinMinions", pLocal22->n1C, nLocal20);
        void* pLocal32 = pArg1->p00;
        sub_0000000140B15870(pLocal32, (void*)"DesecrateDiff#HTMaxMinions", pLocal22->n20, nLocal20);
        void* pLocal33 = pArg1->p00;
        sub_0000000140B15870(pLocal33, (void*)"DesecrateDiff#HTMinUniqueMods", pLocal22->n88, nLocal20);
        void* pLocal34 = pArg1->p00;
        sub_0000000140B15870(pLocal34, (void*)"DesecrateDiff#HTMaxUniqueMods", pLocal22->n8C, nLocal20);
        void* pLocal35 = pArg1->p00;
        int nLocal36 = (int)(long long)sub_0000000140CBFC20(&pLocal22->n28);
        sub_0000000140B15870(pLocal35, (void*)"DesecrateDiff#HTMinionsCount", nLocal36, nLocal20);
        int nLocal37 = 1;
        for (; nLocal37 <= (int)(long long)sub_0000000140CBFC20(&pLocal22->n28); ++nLocal37)
        {
            void* pLocal38 = &pLocal22->n28;
            Object_140DAE210_5* pLocal39 = (Object_140DAE210_5*)sub_0000000140CBBEF0(pLocal38, (void*)((long long)nLocal37 - 1));
            unsigned char nLocal41;
            Object_140DAE210_4 tLocal40;
            sub_0000000140DAD310(&tLocal40, gszEmptyAssertText, Allocator_143E5C680(&nLocal41));
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionType%d", nLocal37);
            void* pLocal42 = pArg1->p00;
            int nLocal43 = sub_0000000140A16390(pLocal39->n00);
            void* pLocal44 = c_str(&tLocal40);
            sub_0000000140B15870(pLocal42, pLocal44, nLocal43, nLocal20);
            if (!pLocal39->n00)
            {
                sub_00000001403965F0(&tLocal40);
                sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMonster%d", nLocal37);
                void* pLocal45 = pArg1->p00;
                int nLocal46 = pLocal39->n08;
                void* pLocal47 = c_str(&tLocal40);
                sub_0000000140B15870(pLocal45, pLocal47, nLocal46, nLocal20);
            }
            sub_00000001403965F0(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTAlwaysInclude%d", nLocal37);
            void* pLocal48 = pArg1->p00;
            unsigned char nLocal49 = pLocal39->n04;
            void* pLocal50 = c_str(&tLocal40);
            sub_0000000140B157D0(pLocal48, pLocal50, nLocal49, nLocal20);
            if (!pLocal39->n04)
            {
                sub_00000001403965F0(&tLocal40);
                sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionChance%d", nLocal37);
                void* pLocal51 = pArg1->p00;
                int nLocal52 = pLocal39->n0C;
                void* pLocal53 = c_str(&tLocal40);
                sub_0000000140B15870(pLocal51, pLocal53, nLocal52, nLocal20);
            }
            sub_00000001403965F0(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMin%d", nLocal37);
            void* pLocal54 = pArg1->p00;
            int nLocal55 = pLocal39->n10;
            void* pLocal56 = c_str(&tLocal40);
            sub_0000000140B15870(pLocal54, pLocal56, nLocal55, nLocal20);
            sub_00000001403965F0(&tLocal40);
            sub_00000001404109E0(&tLocal40, (void*)"DesecrateDiff#HTMinionMax%d", nLocal37);
            void* pLocal57 = pArg1->p00;
            int nLocal58 = pLocal39->n14;
            void* pLocal59 = c_str(&tLocal40);
            sub_0000000140B15870(pLocal57, pLocal59, nLocal58, nLocal20);
            sub_0000000140DAD660(&tLocal40);
        }
        void* pLocal60 = pArg1->p00;
        int nLocal61 = (int)(long long)sub_0000000140CBFC60(&pLocal22->n90);
        sub_0000000140B15870(pLocal60, (void*)"DesecrateDiff#HTUniqueModBoostsCount", nLocal61, nLocal20);
        int nLocal62 = 1;
        for (; nLocal62 <= (int)(long long)sub_0000000140CBFC60(&pLocal22->n90); ++nLocal62)
        {
            void* pLocal63 = &pLocal22->n90;
            Object_140DAE210_7* pLocal64 = (Object_140DAE210_7*)sub_0000000140DAD970(pLocal63, (void*)((long long)nLocal62 - 1));
            Object_140DAE210_6 tLocal65;
            unsigned char nLocal66;
            sub_0000000140DAD310(&tLocal65, gszEmptyAssertText, Allocator_143E5C680(&nLocal66));
            sub_00000001404109E0(&tLocal65, (void*)"DesecrateDiff#HTUniqueModBoostMod%d", nLocal62);
            void* pLocal67 = pArg1->p00;
            int nLocal68 = pLocal64->n00;
            void* pLocal69 = c_str(&tLocal65);
            sub_0000000140B15870(pLocal67, pLocal69, nLocal68, nLocal20);
            void* pLocal70 = pArg1->p00;
            int nLocal71 = sub_0000000140A163A0(pLocal64->n08);
            sub_0000000140B15870(pLocal70, (void*)"DesecrateDiff#HTUniqueModBoostBehavior%d", nLocal71, nLocal20);
            if (!pLocal64->n08)
            {
                sub_00000001403965F0(&tLocal65);
                sub_00000001404109E0(&tLocal65, (void*)"DesecrateDiff#HTUniqueModBoostBoost%d", nLocal62);
                void* pLocal72 = pArg1->p00;
                int nLocal73 = pLocal64->n04;
                void* pLocal74 = c_str(&tLocal65);
                sub_0000000140B15870(pLocal72, pLocal74, nLocal73, nLocal20);
            }
            sub_0000000140DAD660(&tLocal65);
        }
    }
}
