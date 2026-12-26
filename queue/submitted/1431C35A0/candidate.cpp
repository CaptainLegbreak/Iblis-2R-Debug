// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414C1D70;
struct Object_142E74E10;
struct Object_142F5AED0;
struct Object_1431AB8A0;
struct Object_1431C35A0;
struct Object_1431C35A0_1;
struct Object_1431C35A0_2;
struct Object_1431C35A0_3;
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431C35A0
{
    char _unk0x00[0x208];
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
    char _unk0x259[0x1F];
    unsigned char n278;                 // 0x278
};
struct Object_1431C35A0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431C35A0_2
{
    char _unk0x00[0x1E];
    unsigned short n1E;                 // 0x1E
};
struct Object_1431C35A0_3
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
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
extern char g_000000014B028940[];   // 0x000000014B028940
extern char g_000000014B028D60[];   // 0x000000014B028D60
extern char g_000000014B0295A0[];   // 0x000000014B0295A0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142E74E10(Object_142E74E10*);   // 0x0000000142E74E10
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_000000014316CB90(void*);   // 0x000000014316CB90
namespace PopcornMaterialCacheEntry { 
void* LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
void sub_000000014317ED70(void*, void*);   // 0x000000014317ED70
void* sub_00000001431AB8A0(Object_1431AB8A0*);   // 0x00000001431AB8A0
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0

// 0x00000001431C35A0
void sub_00000001431C35A0(Object_1431C35A0_3* pArg1, Object_1431C35A0* pArg2, void* pArg3)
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
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal8, Object_1414C1D70(&pArg2->n278));
    unsigned char nLocal9 = (unsigned char)sub_00000001431C61A0(pArg2, 64);
    unsigned char nLocal10 = (unsigned char)sub_00000001431C61A0(pArg2, 128);
    unsigned char nLocal11 = (unsigned char)sub_00000001431C61A0(pArg2, 256);
    unsigned char nLocal12 = (unsigned char)sub_00000001431C61A0(pArg2, 8);
    unsigned char nLocal13 = (unsigned char)sub_00000001431C61A0(pArg2, 32);
    unsigned char nLocal14 = (unsigned char)sub_00000001431C61A0(pArg2, 512);
    unsigned char nLocal15 = (unsigned char)sub_00000001431C61A0(pArg2, 0x4000);
    void* pLocal17;
    Object_1431C35A0_1* pLocal16 = (Object_1431C35A0_1*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(sub_000000014316CA30(pArg2, &pLocal17)));
    ((sub_000000014316CA30_Value*)(&pLocal17))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
#line 1078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber.cpp"
    D2_ASSERT_TEXT(pLocal16 && !sub_000000014316CB90(&pLocal16->n04), "modelInfo && !modelInfo->meshes.IsEmpty()");
    Object_1431C35A0_2* pLocal18 = (Object_1431C35A0_2*)sub_00000001431AB8A0((Object_1431AB8A0*)(&pLocal16->n04));
    void* pLocal19;
    if (((Bits16_5_1*)&pLocal18->n1E)->b)
    {
        pLocal19 = nLocal15 ? sub_0000000142E74E10((Object_142E74E10*)g_000000014B0295A0) : sub_0000000142E74E10((Object_142E74E10*)g_000000014B028940);
    }
    else
    {
        pLocal19 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028D60);
    }
    void* pLocal20 = &pArg1->n158;
    sub_000000014317ED70(pLocal20, &pLocal19);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal1);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal2);
    if (nLocal9 || nLocal10)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal4);
    }
    if (nLocal11)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal5);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal6);
    }
    if (nLocal12)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal7);
    }
    if (nLocal14)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)7), &pLocal8);
    }
    if (nLocal13) {}
    ((Temp_1410668D0*)(&pLocal8))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal7))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal6))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal5))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal3))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal2))->Temp_1410668D0::~Temp_1410668D0();
    ((Temp_1410668D0*)(&pLocal1))->Temp_1410668D0::~Temp_1410668D0();
}
