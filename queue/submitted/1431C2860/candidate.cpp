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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1414C1D70;
struct Object_1414CBAE0;
struct Object_142E74E10;
struct Object_142F5AED0;
struct Object_14315BC00;
struct Object_1431AB8A0;
struct Object_1431C2860;
struct Object_1431C2860_1;
struct Object_1431C2860_2;
struct Object_1431C2860_3;
struct Object_1431C2860_4;
struct Bits16_0_4 { unsigned short b : 4; };
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431C2860
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x37];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xB0];
    unsigned char n1E9;                 // 0x1E9
    char _unk0x1EA[0x1E];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x7];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x17];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                 // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                 // 0x290
};
struct Object_1431C2860_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431C2860_2
{
    int n00;                            // 0x00
};
struct Object_1431C2860_3
{
    char _unk0x00[0x1E];
    unsigned short n1E;                 // 0x1E
};
struct Object_1431C2860_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x137];
    void* p150;                         // 0x150
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
extern char g_000000014B028520[];   // 0x000000014B028520
extern char g_000000014B028940[];   // 0x000000014B028940
extern char g_000000014B028D60[];   // 0x000000014B028D60
extern char g_000000014B0295A0[];   // 0x000000014B0295A0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
bool sub_0000000142A5CAD0(void*, void*);   // 0x0000000142A5CAD0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142E74E10(Object_142E74E10*);   // 0x0000000142E74E10
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_000000014316CB90(void*);   // 0x000000014316CB90
namespace PopcornMaterialCacheEntry { 
void* LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
void sub_000000014317ED70(void*, void*);   // 0x000000014317ED70
void* sub_00000001431AB8A0(Object_1431AB8A0*);   // 0x00000001431AB8A0
bool sub_00000001431B8440(D2AssertSite*, const char*, void* const&);   // 0x00000001431B8440
// iblis: differs the variables are handed on by their address
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0

// 0x00000001431C2860
void sub_00000001431C2860(Object_1431C2860_4* pArg1, Object_1431C2860* pArg2, void* pArg3, Object_1431C2860_2* pArg4)
{
    void* pLocal1;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal1, Object_1414C1D70(&pArg2->n208));
    void* pLocal2;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal2, Object_1414C1D70(&pArg2->n218));
    void* pLocal3;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal3, Object_1414C1D70(&pArg2->n228));
    void* pLocal4;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal4, Object_1414C1D70(&pArg2->n238));
    void* pLocal5;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal5, Object_1414C1D70(&pArg2->n248));
    void* pLocal6;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal6, Object_1414C1D70(&pArg2->n250));
    void* pLocal7;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal7, Object_1414C1D70(&pArg2->n258));
    void* pLocal8;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal8, Object_1414C1D70(&pArg2->n260));
    void* pLocal9;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal9, Object_1414C1D70(&pArg2->n290));
    void* pLocal10;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal10, Object_1414C1D70(&pArg2->n278));
    void* pLocal11;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal11, Object_1414C1D70(&pArg2->n280));
    unsigned char nLocal12 = (unsigned char)sub_00000001431C61A0(pArg2, 64);
    unsigned char nLocal13 = (unsigned char)sub_00000001431C61A0(pArg2, 128);
    unsigned char nLocal14 = (unsigned char)sub_00000001431C61A0(pArg2, 256);
    unsigned char nLocal15 = (unsigned char)sub_00000001431C61A0(pArg2, 8);
    unsigned char nLocal16 = (unsigned char)sub_00000001431C61A0(pArg2, 16);
    unsigned char nLocal17 = (unsigned char)sub_00000001431C61A0(pArg2, 0x2000);
    unsigned char nLocal18 = (unsigned char)sub_00000001431C61A0(pArg2, 32);
    unsigned char nLocal19 = (unsigned char)sub_00000001431C61A0(pArg2, 512);
    unsigned char nLocal20 = (unsigned char)sub_00000001431C61A0(pArg2, 0x400);
    unsigned char nLocal21 = (unsigned char)sub_00000001431C61A0(pArg2, 0x4000);
    unsigned char nLocal22 = (unsigned char)sub_00000001431C61A0(pArg2, 0x8000);
    void* pLocal24;
    Object_1431C2860_1* pLocal23 = (Object_1431C2860_1*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(sub_000000014316CA30(pArg2, &pLocal24)));
    ((sub_000000014316CA30_Value*)(&pLocal24))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
#line 884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
    D2_ASSERT_TEXT(pLocal23 && !sub_000000014316CB90(&pLocal23->n04), "modelInfo && !modelInfo->meshes.IsEmpty()");
    Object_1431C2860_3* pLocal25 = (Object_1431C2860_3*)sub_00000001431AB8A0((Object_1431AB8A0*)(&pLocal23->n04));
    pArg4->n00 = ((Bits16_0_4*)&pLocal25->n1E)->b;
    if (pArg4->n00 == 1 && !sub_000000014315BC00((Object_14315BC00*)pArg2))
    {
        pArg4->n00 = 0;
    }
    void* pLocal26;
    if (((Bits16_5_1*)&pLocal25->n1E)->b)
    {
        pLocal26 = nLocal21 ? sub_0000000142E74E10((Object_142E74E10*)g_000000014B0295A0) : sub_0000000142E74E10((Object_142E74E10*)g_000000014B028940);
    }
    else
    {
        if (pArg4->n00 == 4)
        {
            pLocal26 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028D60);
        }
        else
        {
#line 907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
            D2_ASSERT_TEXT(pArg4->n00 == 8, "numBoneInfluences == 8");
            pLocal26 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028520);
        }
    }
    pArg1->p150 = pLocal26;
    void* pLocal27 = &pArg1->n18;
    sub_000000014317ED70(pLocal27, &pLocal26);
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
    BC_ASSERT_WITH((pArg4->n00 <= 1 || sub_0000000142A5CAD0(&pArg2->n138, 0) || pArg2->n1E9), "numBoneInfluences <= 1 || key->m_skeletonAsset != nullptr || key->m_isObjectEffect", "\"An effect has been loaded using a skinned mesh but has not specified a skeleton.\\n\" \"This will result in an improperly rendered mesh.\"", sub_00000001431B8440, "An effect has been loaded using a skinned mesh but has not specified a skeleton.\n" "This will result in an improperly rendered mesh.", sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg2->n100)));
    if (nLocal17)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)10), &pLocal9);
    }
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal1);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal2);
    if (nLocal12 || nLocal13)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal4);
    }
    if (nLocal14)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal5);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal6);
    }
    if (nLocal15 || nLocal16)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal7);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)7), &pLocal8);
    }
    if (nLocal19 || nLocal20 || nLocal22)
    {
        if (nLocal19)
        {
            sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)8), &pLocal10);
        }
        if (nLocal20)
        {
            sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)9), &pLocal11);
        }
    }
    if (nLocal18) {}
    ((Temp_1410668D0*)(&pLocal11))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal10))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal9))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal8))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal7))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal6))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal5))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal3))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal2))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal1))->Temp_1410668D0::~Temp_1410668D0();
}
