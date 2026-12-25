// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Element_140ABC4C0;
struct Object_140384160;
struct Object_140A98180;
struct Object_140A98180_1;
struct Object_140A98180_2;
struct Object_140A98180_3;
struct Object_140A98180_4;
struct Object_140A98180_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A98180_2
{
    long long _unk0x00[128];
};
struct Object_140A98180
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x507];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x17];
    Object_140A98180_2 a538[3];
    char _unk0x1138[0x90];
    unsigned char n11C8;                // 0x11C8
};
struct Object_140A98180_1
{
    void* _unk0x00[3];
};
struct Object_140A98180_3
{
    void* _unk0x00[2];
};
struct Object_140A98180_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0xE4];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x2F];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x2F];
    unsigned short n14C;                // 0x14C
    unsigned short n14E;                // 0x14E
};
struct Object_140A98180_5
{
    void* _unk0x00[2];
};

struct Vector_140ABC4C0
{
    Element_140ABC4C0& operator[](unsigned long long);   // 0x0000000140ABC4C0
    void* _unk0x00[1];
};
int sub_0000000140382210(void*);   // 0x0000000140382210
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947CD0(void*);   // 0x0000000140947CD0
void* sub_0000000140AAB4D0(void*, unsigned char, void*, void*);   // 0x0000000140AAB4D0
void sub_0000000140ABBBF0(void*, void*);   // 0x0000000140ABBBF0
void* sub_0000000140AD1D90(void*);   // 0x0000000140AD1D90
unsigned short sub_0000000140F449C0(void*);   // 0x0000000140F449C0

// 0x0000000140A98180
void DATATBLS_LoadHirelingTxt(unsigned char nArg1)
{
    Object_140A98180* pLocal1 = (Object_140A98180*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"version", 3, 0, 0, nullptr},
        {"id", 2, 0, 4, nullptr},
        {"class", 2, 0, 8, nullptr},
        {"act", 2, 0, 12, nullptr},
        {"difficulty", 2, 0, 16, nullptr},
        {"seller", 2, 0, 20, nullptr},
        {"gold", 2, 0, 24, nullptr},
        {"level", 2, 0, 28, nullptr},
        {"namefirst", 1, 48, 236, nullptr},
        {"namelast", 1, 48, 284, nullptr},
        {"exp/lvl", 2, 0, 32, nullptr},
        {"hp", 2, 0, 36, nullptr},
        {"hp/lvl", 2, 0, 40, nullptr},
        {"defense", 2, 0, 44, nullptr},
        {"def/lvl", 2, 0, 48, nullptr},
        {"str", 2, 0, 52, nullptr},
        {"str/lvl", 2, 0, 56, nullptr},
        {"dex", 2, 0, 60, nullptr},
        {"dex/lvl", 2, 0, 64, nullptr},
        {"ar", 2, 0, 68, nullptr},
        {"ar/lvl", 2, 0, 72, nullptr},
        {"dmg-min", 2, 0, 76, nullptr},
        {"dmg-max", 2, 0, 80, nullptr},
        {"dmg/lvl", 2, 0, 84, nullptr},
        {"ResistFire", 2, 0, 88, nullptr},
        {"ResistFire/Lvl", 2, 0, 92, nullptr},
        {"ResistCold", 2, 0, 96, nullptr},
        {"ResistCold/Lvl", 2, 0, 100, nullptr},
        {"ResistLightning", 2, 0, 104, nullptr},
        {"ResistLightning/Lvl", 2, 0, 108, nullptr},
        {"ResistPoison", 2, 0, 112, nullptr},
        {"ResistPoison/Lvl", 2, 0, 116, nullptr},
        {"hiredesc", 24, 0, 234, (void*)sub_0000000140924FB0},
        {"defaultchance", 2, 0, 120, nullptr},
        {"skill1", 21, 0, 144, &pLocal1->n11C8},
        {"mode1", 4, 0, 216, nullptr},
        {"chance1", 2, 0, 168, nullptr},
        {"chanceperlvl1", 2, 0, 192, nullptr},
        {"level1", 4, 0, 222, nullptr},
        {"lvlperlvl1", 4, 0, 228, nullptr},
        {"skill2", 21, 0, 148, &pLocal1->n11C8},
        {"mode2", 4, 0, 217, nullptr},
        {"chance2", 2, 0, 172, nullptr},
        {"chanceperlvl2", 2, 0, 196, nullptr},
        {"level2", 4, 0, 223, nullptr},
        {"lvlperlvl2", 4, 0, 229, nullptr},
        {"skill3", 21, 0, 152, &pLocal1->n11C8},
        {"mode3", 4, 0, 218, nullptr},
        {"chance3", 2, 0, 176, nullptr},
        {"chanceperlvl3", 2, 0, 200, nullptr},
        {"level3", 4, 0, 224, nullptr},
        {"lvlperlvl3", 4, 0, 230, nullptr},
        {"skill4", 21, 0, 156, &pLocal1->n11C8},
        {"mode4", 4, 0, 219, nullptr},
        {"chance4", 2, 0, 180, nullptr},
        {"chanceperlvl4", 2, 0, 204, nullptr},
        {"level4", 4, 0, 225, nullptr},
        {"lvlperlvl4", 4, 0, 231, nullptr},
        {"skill5", 21, 0, 160, &pLocal1->n11C8},
        {"mode5", 4, 0, 220, nullptr},
        {"chance5", 2, 0, 184, nullptr},
        {"chanceperlvl5", 2, 0, 208, nullptr},
        {"level5", 4, 0, 226, nullptr},
        {"lvlperlvl5", 4, 0, 232, nullptr},
        {"skill6", 21, 0, 164, &pLocal1->n11C8},
        {"mode6", 4, 0, 221, nullptr},
        {"chance6", 2, 0, 188, nullptr},
        {"chanceperlvl6", 2, 0, 212, nullptr},
        {"level6", 4, 0, 227, nullptr},
        {"lvlperlvl6", 4, 0, 233, nullptr},
        {"HiringMaxLevelDifference", 2, 0, 124, nullptr},
        {"resurrectcostmultiplier", 2, 0, 128, nullptr},
        {"resurrectcostdivisor", 2, 0, 132, nullptr},
        {"resurrectcostmax", 2, 0, 136, nullptr},
        {"equivalentcharclass", 13, 0, 140, &pLocal1->n18},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A98180_1 tLocal2;
    sub_0000000140ABBBF0(&pLocal1->n520, sub_0000000140AAB4D0(&tLocal2, nArg1, (void*)"hireling", aLocal3));
    sub_0000000140947CD0(&tLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < 256; ++nLocal4)
    {
        ((int*)(&pLocal1->a538[0]))[nLocal4] = -1;
        ((int*)(&pLocal1->a538[1]))[nLocal4] = -1;
    }
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < sub_0000000140AD1D90(&pLocal1->n520); ++nLocal5)
    {
        Object_140A98180_3 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = &pLocal1->n520;
        unsigned short nLocal9 = sub_0000000140F449C0(from_c_str((Object_140384160*)pLocal6, &((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal8)->operator[](nLocal5))->nEC));
        void* pLocal10 = &pLocal1->n520;
        ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal10)->operator[](nLocal5))->n14C = nLocal9;
        Object_140A98180_5 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = &pLocal1->n520;
        unsigned short nLocal14 = sub_0000000140F449C0(from_c_str((Object_140384160*)pLocal11, &((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal13)->operator[](nLocal5))->n11C));
        void* pLocal15 = &pLocal1->n520;
        ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal15)->operator[](nLocal5))->n14E = nLocal14;
        void* pLocal16 = &pLocal1->n520;
#line 1952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal16)->operator[](nLocal5))->n14C > 0, "dataTable->hirelingStats[ii].wNameFirst > 0");
        void* pLocal17 = &pLocal1->n520;
        void* pLocal18 = &pLocal1->n520;
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal17)->operator[](nLocal5))->n14E > ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal18)->operator[](nLocal5))->n14C, "dataTable->hirelingStats[ii].wNameLast > dataTable->hirelingStats[ii].wNameFirst");
        void* pLocal19 = &pLocal1->n520;
#line 1954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal19)->operator[](nLocal5))->n04 < 256, "dataTable->hirelingStats[ii].nId < MAX_HIRELING_ID");
        void* pLocal20 = &pLocal1->n520;
        if (((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal20)->operator[](nLocal5))->n04 >= 256)
        {
            void* pLocal21 = &pLocal1->n520;
            ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal21)->operator[](nLocal5))->n04 = -1;
        }
        void* pLocal22 = &pLocal1->n520;
        if (((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal22)->operator[](nLocal5))->n04 < 256)
        {
            void* pLocal23 = &pLocal1->n520;
            int nLocal24 = ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal23)->operator[](nLocal5))->n00 >= 100;
            void* pLocal25 = &pLocal1->n520;
            int nLocal26 = ((Object_140A98180_4*)&((Vector_140ABC4C0*)pLocal25)->operator[](nLocal5))->n04;
            if (((int*)(&pLocal1->a538[nLocal24]))[nLocal26] < 0)
            {
                ((int*)(&pLocal1->a538[nLocal24]))[nLocal26] = sub_0000000140382210((void*)nLocal5);
            }
        }
    }
}
