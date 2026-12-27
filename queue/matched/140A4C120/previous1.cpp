// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2SkillsTxt;
struct Object_1409F4B40;
struct Object_140A4C010;
struct UNIT;
struct Object_140A4C120;
struct Object_140A4C120_1;
struct Object_140A4C120_2;
struct Object_140A4C120_3;
struct Object_140A4C120_4;
struct Object_140A4C120_5;
struct Object_140A4C120_6;
struct Object_140A4C120_7;
struct Object_140A4C120_8;
struct Object_140A4C120
{
    char _unk0x00[0x3A];
    short n3A;                          // 0x3A
};
struct Object_140A4C120_1
{
    char _unk0x00[0x36];
    short n36;                          // 0x36
};
struct Object_140A4C120_2
{
    char _unk0x00[0x14F];
    unsigned char n14F;                 // 0x14F
};
struct Object_140A4C120_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4C120_3
{
    Object_140A4C120_4 a00[64];
};
struct Object_140A4C120_5
{
    char _unk0x00[0x214];
    short n214;                         // 0x214
};
struct Object_140A4C120_7
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4C120_6
{
    Object_140A4C120_7 a00[64];
};
struct Object_140A4C120_8
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
    char _unk0x2D[0x1E7];
    short n214;                         // 0x214
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
int sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
// iblis: differs the caller takes one byte
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned short sub_0000000140A3F980(UNIT*);   // 0x0000000140A3F980
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140A4C010(int, Object_140A4C010*, void*);   // 0x0000000140A4C010
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140A4C120
int ITEMS_GetRequiredLevel(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140A3F7E0((UNIT*)pArg1);
    int nLocal2 = 0;
    switch (nLocal1)
    {
    case 4:
    {
        int nLocal3 = sub_0000000140A3FB10((UNIT*)pArg1, 0);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal5 = sub_000000014095E190(nLocal4, nLocal3);
        int nLocal6 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal8 = sub_000000014095E190(nLocal7, nLocal6);
        int nLocal9 = sub_0000000140A3F980((UNIT*)pArg1);
        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal11 = sub_000000014095E190(nLocal10, nLocal9);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal5, pArg2);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal8, pArg2);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal11, pArg2);
        break;
    }
    case 6:
    {
        int nLocal12 = 0;
        for (; nLocal12 < 3; ++nLocal12)
        {
            int nLocal13 = sub_0000000140A3FB10((UNIT*)pArg1, nLocal12);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal15 = sub_000000014095E190(nLocal14, nLocal13);
            int nLocal16 = sub_0000000140A3FCB0((UNIT*)pArg1, nLocal12);
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal18 = sub_000000014095E190(nLocal17, nLocal16);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal15, pArg2);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal18, pArg2);
        }
        int nLocal19 = sub_0000000140A3F980((UNIT*)pArg1);
        unsigned char nLocal20 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal21 = sub_000000014095E190(nLocal20, nLocal19);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal21, pArg2);
        break;
    }
    case 8:
    {
        int nLocal22 = 10;
        int nLocal23 = 0;
        for (; nLocal23 < 3; ++nLocal23)
        {
            int nLocal24 = sub_0000000140A3FB10((UNIT*)pArg1, nLocal23);
            unsigned char nLocal25 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal26 = sub_000000014095E190(nLocal25, nLocal24);
            int nLocal27 = sub_0000000140A3FCB0((UNIT*)pArg1, nLocal23);
            unsigned char nLocal28 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal29 = sub_000000014095E190(nLocal28, nLocal27);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal26, pArg2);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal29, pArg2);
            if (pLocal26)
            {
                nLocal22 += 3;
            }
            if (pLocal29)
            {
                nLocal22 += 3;
            }
        }
        nLocal2 += nLocal22;
            int nLocal30;
        if (nLocal2 > (nLocal30 = DATATBLS_GetMaxLevel(UnitGetGameVersion((UNIT const*)pArg1), 0) - 1))
        {
            nLocal2 = nLocal30;
        }
        break;
    }
    case 7:
    {
        if (sub_0000000140A40920((UNIT*)pArg1) < 0)
        {
            break;
        }
        int nLocal31 = sub_0000000140A40920((UNIT*)pArg1);
        unsigned char nLocal32 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4C120* pLocal33 = (Object_140A4C120*)sub_000000014040F100(nLocal32, nLocal31);
        if (pLocal33)
        {
            if (!pArg2)
            {
                nLocal2 = nLocal2 > pLocal33->n3A ? nLocal2 : pLocal33->n3A;
            }
            else
            {
                if ((E8)UnitGetGameVersion((UNIT const*)pArg2) != (E8)1 || sub_0000000140A4A770((UNIT*)pArg1) >= 1)
                {
                    nLocal2 = nLocal2 > pLocal33->n3A ? nLocal2 : pLocal33->n3A;
                }
            }
        }
        break;
    }
    case 5:
    {
        int nLocal34 = sub_0000000140A40920((UNIT*)pArg1);
        unsigned char nLocal35 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4C120_1* pLocal36 = (Object_140A4C120_1*)sub_000000014040F000(nLocal35, nLocal34);
        if (pLocal36)
        {
            nLocal2 = nLocal2 > pLocal36->n36 ? nLocal2 : pLocal36->n36;
        }
    }
    }
    int nLocal37 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9A1);
    unsigned char nLocal38 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A4C120_2* pLocal39 = (Object_140A4C120_2*)DataTables_GetItemsTxt(nLocal38, nLocal37);
    if (pLocal39 && pLocal39->n14F > nLocal2)
    {
        nLocal2 = pLocal39->n14F;
    }
    void* pLocal40 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9AB);
    if (pLocal40)
    {
        void* pLocal41 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal40);
        while (pLocal41)
        {
            void* pLocal42 = sub_0000000140A72430((UNIT*)pLocal41);
            if (!pLocal42)
            {
                break;
            }
            int nLocal43 = ITEMS_GetRequiredLevel(pLocal42, pArg2);
            nLocal2 = nLocal2 > nLocal43 ? nLocal2 : nLocal43;
            pLocal41 = sub_0000000140A72320((UNIT*)pLocal41);
        }
    }
    Object_140A4C120_3 tLocal45;
    int nLocal44 = sub_0000000140916770((UNIT*)pArg1, 107, &tLocal45, 64);
    int nLocal46 = 0;
    for (; nLocal46 < nLocal44; ++nLocal46)
    {
        int nLocal47 = (unsigned short)(tLocal45.a00[nLocal46].n00 & 0xFFFF);
        Object_140A4C120_5* pLocal48 = (Object_140A4C120_5*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal47);
        if (!pLocal48)
        {
            continue;
        }
        nLocal2 = pLocal48->n214 > nLocal2 ? pLocal48->n214 : nLocal2;
    }
    Object_140A4C120_6 tLocal50;
    int nLocal49 = sub_0000000140916770((UNIT*)pArg1, 97, &tLocal50, 64);
    int nLocal51 = 0;
    for (; nLocal51 < nLocal49; ++nLocal51)
    {
        int nLocal52 = (unsigned short)(tLocal50.a00[nLocal51].n00 & 0xFFFF);
        Object_140A4C120_8* pLocal53 = (Object_140A4C120_8*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal52);
        if (!pLocal53)
        {
            continue;
        }
        if (pArg2 && !UnitGetType((UNIT*)pArg2) && pLocal53->n2C >= 0 && pLocal53->n2C < DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)pArg2)) && (unsigned char)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9DC) == pLocal53->n2C)
        {
            nLocal2 = pLocal53->n214 > nLocal2 ? pLocal53->n214 : nLocal2;
        }
        else
        {
            nLocal2 = pLocal53->n214 + 6 > nLocal2 ? pLocal53->n214 + 6 : nLocal2;
        }
    }
    int nLocal54 = StatsGetCurrentStat((UNIT*)pArg1, 92, 0);
    nLocal2 += nLocal54;
    nLocal2 = nLocal2 > 0 ? nLocal2 : 0;
    if (pArg2)
    {
        int nLocal55 = SKILLS_GetWeaponMasteryBonus(pArg2, pArg1, 0, 7);
        if (nLocal55)
        {
            nLocal2 += sub_000000014040F460(nLocal2, nLocal55, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9F1);
        }
    }
    return nLocal2;
}
