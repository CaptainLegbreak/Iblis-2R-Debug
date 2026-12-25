// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct D2UIWidgetStrc;
struct Element_140949B90;
struct Object_14033A3B0;
struct Object_140AE0180;
struct Object_140924160;
struct Object_140924160_1;
struct Object_140924160_2;
struct Object_140924160_3;
struct Object_140924160_4;
struct Object_140924160_5;
struct Object_140924160
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};
struct Object_140924160_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
};
struct Object_140924160_2
{
    long long _unk0x00[2];
};
struct Object_140924160_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140924160_4
{
    char _unk0x00[0x14D8];
    void* p14D8;                        // 0x14D8
};
struct Object_140924160_5
{
    char _unk0x00[0xB63];
    unsigned char nB63;                 // 0xB63
    char _unk0xB64[0x1];
    unsigned char nB65;                 // 0xB65
};

struct Array_140949B90
{
    Element_140949B90& operator[](unsigned long long);   // 0x0000000140949B90
    void* _unk0x00[1];
};
extern char g_0000000145CC5660[];   // 0x0000000145CC5660
extern char g_0000000149E90AD0[];   // 0x0000000149E90AD0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_0000000140425230(void*);   // 0x0000000140425230
void* sub_0000000140425950(void*);   // 0x0000000140425950
void sub_0000000140426890(void*, void*, void*);   // 0x0000000140426890
void sub_0000000140923D30();   // 0x0000000140923D30
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void DATATBLS_LoadSomeTxts(unsigned char);   // 0x00000001409257D0
void sub_0000000140926B40(unsigned char);   // 0x0000000140926B40
void DATATBLS_LoadCharStatsTxt(unsigned char);   // 0x0000000140927110
void DATATBLS_LoadExperienceTxt(unsigned char);   // 0x0000000140928640
void DATATBLS_LoadSkills_SkillDescTxt(unsigned char);   // 0x0000000140928A60
int DATATBLS_LoadDifficultyLevelsTxt(unsigned char);   // 0x000000014092FC30
void DATATBLS_LoadStatesTxt(unsigned char);   // 0x0000000140930800
void DATATBLS_LoadPetTypeTxt(unsigned char);   // 0x0000000140931F80
bool sub_0000000140939470(D2AssertSite*, const char*, const void*);   // 0x0000000140939470
// iblis: differs the variables are handed on by their address
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
bool sub_0000000140949E20(void*);   // 0x0000000140949E20
void sub_000000014095EF90(unsigned char);   // 0x000000014095EF90
void sub_00000001409624A0(unsigned char);   // 0x00000001409624A0
void DATATBLS_LoadRareSuffix_PrefixTxt(unsigned char);   // 0x0000000140963240
void DATATBLS_LoadUniqueItemsTxt(unsigned char);   // 0x00000001409638A0
void DATATBLS_LoadSets_SetItemsTxt(unsigned char);   // 0x0000000140964C80
void DATATBLS_LoadQualityItemsTxt(unsigned char);   // 0x00000001409679C0
void DATATBLS_LoadGemsTxt(unsigned char);   // 0x0000000140967F10
void DATATBLS_LoadBooksTxt(unsigned char);   // 0x0000000140968B80
void sub_0000000140968EB0(unsigned char);   // 0x0000000140968EB0
void DATATBLS_LoadItemRatioTxt(unsigned char);   // 0x0000000140969060
void DATATBLS_LoadItemStatCostTxt(unsigned char);   // 0x00000001409695E0
void DATATBLS_LoadPropertiesTxt(unsigned char);   // 0x000000014096AB60
void DATATBLS_LoadGambleTxt(unsigned char);   // 0x000000014096C480
void sub_000000014096C840(unsigned char);   // 0x000000014096C840
void sub_000000014096CC50(unsigned char);   // 0x000000014096CC50
void DATATBLS_LoadItemTypesTxt(unsigned char);   // 0x000000014096CDA0
void DATATBLS_LoadRunesTxt(unsigned char, unsigned char);   // 0x000000014096DA40
void sub_000000014096E880(unsigned char);   // 0x000000014096E880
void sub_00000001409AFE00(unsigned char);   // 0x00000001409AFE00
void sub_00000001409B01A0(unsigned char);   // 0x00000001409B01A0
void DATATBLS_LoadLevelDefsBin(unsigned char);   // 0x00000001409B2A20
void DATATBLS_LoadLevelTypesTxt(unsigned char);   // 0x00000001409B3580
void sub_00000001409B3F10(unsigned char, unsigned char);   // 0x00000001409B3F10
void sub_00000001409B4810(unsigned char);   // 0x00000001409B4810
void DATATBLS_LoadLvlMazeTxt(unsigned char);   // 0x00000001409B4CA0
void DATATBLS_LoadLvlSubTxt(unsigned char);   // 0x00000001409B4F50
void sub_00000001409B5A50(unsigned char);   // 0x00000001409B5A50
void DATATBLS_LoadAutomapTxt(unsigned char);   // 0x00000001409B5CB0
void sub_0000000140A829B0(unsigned char);   // 0x0000000140A829B0
void sub_0000000140A84E20(unsigned char);   // 0x0000000140A84E20
void sub_0000000140A854D0(unsigned char);   // 0x0000000140A854D0
void sub_0000000140A8ED80(unsigned char);   // 0x0000000140A8ED80
void sub_0000000140A8EFA0(unsigned char);   // 0x0000000140A8EFA0
void sub_0000000140ADF6E0(D2UIWidgetStrc*);   // 0x0000000140ADF6E0
void sub_0000000140AE0180(Object_140AE0180*);   // 0x0000000140AE0180
unsigned char sub_0000000140B02020(unsigned char);   // 0x0000000140B02020
void sub_0000000140B09F20(unsigned char);   // 0x0000000140B09F20
void sub_0000000140B0A190(unsigned char);   // 0x0000000140B0A190
void sub_0000000140B0A2F0(unsigned char);   // 0x0000000140B0A2F0
void sub_0000000140B0A580(unsigned char);   // 0x0000000140B0A580
void sub_0000000140B0A6B0(unsigned char);   // 0x0000000140B0A6B0
void sub_0000000140B0CF10(unsigned char);   // 0x0000000140B0CF10
void sub_0000000140B10AE0(unsigned char);   // 0x0000000140B10AE0
void sub_0000000140B2BEA0(unsigned char);   // 0x0000000140B2BEA0
void sub_0000000140B3F3D0(unsigned char);   // 0x0000000140B3F3D0
void sub_0000000140B52430(unsigned char);   // 0x0000000140B52430
void* sub_0000000140B53280(unsigned char);   // 0x0000000140B53280
void sub_0000000140B54070(unsigned char, unsigned char);   // 0x0000000140B54070
void sub_00000001419D9F50();   // 0x00000001419D9F50

// 0x0000000140924160
void DataTablesInitAll(unsigned char nArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140388CA0(1);
    for (; nLocal1 < sub_0000000140388CA0(4); ++nLocal1)
    {
        if (!sub_0000000140949E20(&((Array_140949B90*)g_0000000149E90AD0)->operator[]((unsigned long long)(unsigned int)nLocal1)))
        {
            sub_0000000140923D30();
        }
    }
    Object_140924160 tLocal2;
    tLocal2.n00 = 2;
    tLocal2.n01 = 3;
    Object_140924160_1 tLocal3;
    sub_0000000140426890(&tLocal3, &tLocal2, &tLocal2.n02);
    void* pLocal4 = &tLocal3;
    *(Object_140924160_2*)(&tLocal3.n18) = *(Object_140924160_2*)pLocal4;
    unsigned long long nLocal5 = (unsigned long long)sub_0000000140425230(&tLocal3.n18);
    *(Object_140924160_2*)(&tLocal3.n28) = *(Object_140924160_2*)pLocal4;
    void* pLocal6 = sub_0000000140425950(&tLocal3.n28);
    for (; (void*)nLocal5 != pLocal6; ++nLocal5)
    {
        unsigned char nLocal7 = ((Object_140924160_3*)nLocal5)->n00;
        unsigned char nLocal8;
        sub_0000000140947140(&nLocal8, (void*)"DataTables", (void*)"DataTables");
        ZoneScoped((Object_14033A3B0*)(&tLocal3.n38), g_0000000145CC5660, 1);
        Object_140924160_4* pLocal9 = (Object_140924160_4*)DataTablesGetInstance(nLocal7);
#line 2161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        BC_ASSERT_WITH(pLocal9, "dataTable != nullptr", "\"Invalid data tables initialization\"", sub_0000000140939470, "Invalid data tables initialization", &nArg1);
        DATATBLS_LoadSomeTxts(nLocal7);
        if (nArg1)
        {
            sub_0000000140ADF6E0((D2UIWidgetStrc*)pLocal9);
            sub_0000000140AE0180((Object_140AE0180*)pLocal9);
        }
        sub_000000014096C840(nLocal7);
        sub_000000014096CC50(nLocal7);
        DATATBLS_LoadItemTypesTxt(nLocal7);
        sub_0000000140A8EFA0(nLocal7);
        DATATBLS_LoadPetTypeTxt(nLocal7);
        sub_0000000140B2BEA0(nLocal7);
        DATATBLS_LoadItemStatCostTxt(nLocal7);
        DATATBLS_LoadPropertiesTxt(nLocal7);
        sub_0000000140B02020(nLocal7);
        DATATBLS_LoadStatesTxt(nLocal7);
        DATATBLS_LoadSkills_SkillDescTxt(nLocal7);
        DATATBLS_LoadCharStatsTxt(nLocal7);
        sub_000000014095EF90(nLocal7);
        sub_00000001409624A0(nLocal7);
        DATATBLS_LoadRareSuffix_PrefixTxt(nLocal7);
        DATATBLS_LoadUniqueItemsTxt(nLocal7);
        DATATBLS_LoadSets_SetItemsTxt(nLocal7);
        DATATBLS_LoadGemsTxt(nLocal7);
        DATATBLS_LoadBooksTxt(nLocal7);
        DATATBLS_LoadQualityItemsTxt(nLocal7);
        sub_0000000140968EB0(nLocal7);
        DATATBLS_LoadRunesTxt(nLocal7, nArg1);
        DATATBLS_LoadItemRatioTxt(nLocal7);
        DATATBLS_LoadGambleTxt(nLocal7);
        sub_0000000140B09F20(nLocal7);
        sub_0000000140B0A190(nLocal7);
        sub_0000000140B0A2F0(nLocal7);
        sub_0000000140B0A580(nLocal7);
        sub_0000000140B0A6B0(nLocal7);
        DATATBLS_LoadExperienceTxt(nLocal7);
        pLocal9->p14D8 = sub_0000000140B53280(nLocal7);
        sub_0000000140A8ED80(nLocal7);
        sub_00000001409AFE00(nLocal7);
        sub_00000001409B01A0(nLocal7);
        DATATBLS_LoadLevelDefsBin(nLocal7);
        DATATBLS_LoadLevelTypesTxt(nLocal7);
        sub_0000000140926B40(nLocal7);
        if (!((Object_140924160_5*)GetGlobalInitParams())->nB63)
        {
            sub_00000001409B5A50(nLocal7);
        }
        sub_0000000140A829B0(nLocal7);
        sub_0000000140B3F3D0(nLocal7);
        sub_00000001409B3F10(nLocal7, nArg1);
        sub_00000001409B4810(nLocal7);
        DATATBLS_LoadLvlMazeTxt(nLocal7);
        DATATBLS_LoadLvlSubTxt(nLocal7);
        DATATBLS_LoadAutomapTxt(nLocal7);
        sub_0000000140A84E20(nLocal7);
        sub_0000000140A854D0(nLocal7);
        sub_0000000140B0CF10(nLocal7);
        sub_0000000140B52430(nLocal7);
        sub_0000000140B10AE0(nLocal7);
        sub_0000000140B54070(nLocal7, nArg1);
        sub_000000014096E880(nLocal7);
        DATATBLS_LoadDifficultyLevelsTxt(nLocal7);
        sub_000000014033AAB0(&tLocal3.n38);
        sub_0000000140948F80(&nLocal8);
    }
    if (((Object_140924160_5*)GetGlobalInitParams())->nB65)
    {
        sub_00000001419D9F50();
    }
}
