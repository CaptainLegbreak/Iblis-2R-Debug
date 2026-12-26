// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414C1D70;
struct Object_142E74E10;
struct Object_142F5AED0;
struct Object_1431AB8A0;
struct Object_1431A5360;
struct Object_1431A5360_1;
struct Object_1431A5360_2;
struct Object_1431A5360_3;
struct Bits16_0_4 { unsigned short b : 4; };
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Object_1414C1D70
{
    Object_1414C1D70(void*);   // 0x00000001414C1D70
    Object_1414C1D70(const Object_1414C1D70&);
    void* _unk0x00[1];
};
struct Object_1431A5360
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    char _unk0x68[0xD0];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xC7];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                 // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                 // 0x278
};
struct Object_1431A5360_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431A5360_2
{
    char _unk0x00[0x1E];
    unsigned short n1E;                 // 0x1E
};
struct Object_1431A5360_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x9F];
    void* p150;                         // 0x150
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
extern char g_000000014B028520[];   // 0x000000014B028520
extern char g_000000014B028940[];   // 0x000000014B028940
extern char g_000000014B028D60[];   // 0x000000014B028D60
extern char g_000000014B0295A0[];   // 0x000000014B0295A0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_000000014144AF20(void*, void*);   // 0x000000014144AF20
bool sub_0000000142B244C0(void*, void*);   // 0x0000000142B244C0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142E74E10(Object_142E74E10*);   // 0x0000000142E74E10
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
void* sub_000000014305CA10(void*, void*);   // 0x000000014305CA10
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_000000014316CB90(void*);   // 0x000000014316CB90
namespace PopcornMaterialCacheEntry { 
void LoadTexture(void*, void*, Object_1414C1D70);   // 0x0000000143172120
// iblis: differs an object is passed by value
}
void sub_000000014317ED70(void*, void*);   // 0x000000014317ED70
bool sub_00000001431A74B0(void*, unsigned short);   // 0x00000001431A74B0
void* sub_00000001431AB8A0(Object_1431AB8A0*);   // 0x00000001431AB8A0

struct Object_1414CBAE0;
struct Object_1431AB080;
struct Object_1431AB080_2;
struct Object_1431AB080
{
    Object_1431AB080_2* p00;            // 0x00
};
struct Object_1431AB080_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
bool sub_00000001431A8E90(void*, void*, void*);   // 0x00000001431A8E90
// iblis: differs what a check hands on is known by its address here
struct Object_1431AB2A0;
struct Object_1431AB2A0_2;
struct Object_1431AB2A0
{
    Object_1431AB2A0_2* p00;            // 0x00
};
struct Object_1431AB2A0_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
bool sub_00000001431A8FF0(void*, void*, void*);   // 0x00000001431A8FF0
// iblis: differs what a check hands on is known by its address here

// 0x00000001431A5360
void sub_00000001431A5360(Object_1431A5360_3* pArg1, Object_1431A5360* pArg2, void* pArg3)
{
    void* pLocal1;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal1, Object_1414C1D70(&pArg2->n218));
    void* pLocal2;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal2, Object_1414C1D70(&pArg2->n220));
    void* pLocal3;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal3, Object_1414C1D70(&pArg2->n228));
    void* pLocal4;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal4, Object_1414C1D70(&pArg2->n208));
    void* pLocal5;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal5, Object_1414C1D70(&pArg2->n278));
    void* pLocal6;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal6, Object_1414C1D70(&pArg2->n270));
    void* pLocal7;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal7, Object_1414C1D70(&pArg2->n238));
    void* pLocal8;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal8, Object_1414C1D70(&pArg2->n240));
    void* pLocal9;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal9, Object_1414C1D70(&pArg2->n248));
    void* pLocal10;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal10, Object_1414C1D70(&pArg2->n250));
    void* pLocal11;
    PopcornMaterialCacheEntry::LoadTexture(pArg1, &pLocal11, Object_1414C1D70(&pArg2->n260));
    unsigned char nLocal12 = (unsigned char)sub_00000001431A74B0(pArg2, 512);
    unsigned char nLocal13 = (unsigned char)sub_00000001431A74B0(pArg2, 16);
    unsigned char nLocal14 = (unsigned char)sub_00000001431A74B0(pArg2, 4);
    unsigned char nLocal15 = (unsigned char)sub_00000001431A74B0(pArg2, 0x400);
    unsigned char nLocal16 = (unsigned char)sub_00000001431A74B0(pArg2, 0x800);
    unsigned char nLocal17 = (unsigned char)sub_00000001431A74B0(pArg2, 0x1000);
    unsigned char nLocal18 = (unsigned char)sub_00000001431A74B0(pArg2, 0x2000);
    void* pLocal20;
    Object_1431A5360_1* pLocal19 = (Object_1431A5360_1*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(sub_000000014316CA30(pArg2, &pLocal20)));
    ((sub_000000014316CA30_Value*)(&pLocal20))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid.cpp"
    D2_ASSERT_TEXT(pLocal19 && !sub_000000014316CB90(&pLocal19->n04), "modelInfo && !modelInfo->meshes.IsEmpty()");
    Object_1431A5360_2* pLocal21 = (Object_1431A5360_2*)sub_00000001431AB8A0((Object_1431AB8A0*)(&pLocal19->n04));
    void* pLocal22;
    if (((Bits16_5_1*)&pLocal21->n1E)->b)
    {
        pLocal22 = nLocal16 ? sub_0000000142E74E10((Object_142E74E10*)g_000000014B0295A0) : sub_0000000142E74E10((Object_142E74E10*)g_000000014B028940);
    }
    else
    {
        if (((Bits16_0_4*)&pLocal21->n1E)->b == 4)
        {
            pLocal22 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028D60);
        }
        else
        {
#line 632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid.cpp"
            D2_ASSERT_TEXT(((Bits16_0_4*)&pLocal21->n1E)->b == 8, "meshInfo->numBoneInfluences == 8");
            pLocal22 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028520);
        }
    }
    pArg1->p150 = pLocal22;
    void* pLocal23 = &pArg1->n18;
    sub_000000014317ED70(pLocal23, &pLocal22);
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid.cpp"
    BC_ASSERT_SAY(sub_0000000142B244C0(&pArg2->n138, 0), (&c0 = *(Object_1431AB080*)(&pArg2)), "key->m_skeletonAsset == nullptr", "\"A liquid effect has been loaded and it references a skeleton asset, but skinning isn't supported.\\n\"", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->p00->n100)); return sub_00000001431A8E90(&site, (void*)"A liquid effect has been loaded and it references a skeleton asset, but skinning isn't supported.\n", &pLocal1););
#line 646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid.cpp"
    BC_ASSERT_SAY(sub_000000014144AF20(&pArg2->n140, 0), (&c0 = *(Object_1431AB2A0*)(&pArg2)), "key->m_animationAsset == nullptr", "\"A liquid effect has been loaded and it references an animation asset, but animations aren't supported.\\n\"", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->p00->n100)); return sub_00000001431A8FF0(&site, (void*)"A liquid effect has been loaded and it references an animation asset, but animations aren't supported.\n", &pLocal1););
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, 0), &pLocal7);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)1), &pLocal8);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)2), &pLocal10);
    sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)3), &pLocal9);
    if (nLocal15)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)4), &pLocal11);
    }
    if (nLocal13 || nLocal12)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)5), &pLocal1);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)6), &pLocal2);
    }
    if (nLocal14 || nLocal12)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)7), &pLocal3);
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)8), &pLocal4);
    }
    if (nLocal13 || nLocal17 || nLocal18)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)9), &pLocal5);
    }
    if (nLocal18)
    {
        sub_0000000142CA16D0(sub_000000014305CA10(pArg3, (void*)10), &pLocal6);
    }
    unsigned char nLocal24 = pArg2->n64 == 4 ? true : false;
    if (nLocal24)
    {
        void* pLocal25 = &pArg1->nB0;
        sub_000000014317ED70(pLocal25, &pArg1->p150);
    }
    sub_00000001410668D0(&pLocal11);
    sub_00000001410668D0(&pLocal10);
    sub_00000001410668D0(&pLocal9);
    sub_00000001410668D0(&pLocal8);
    sub_00000001410668D0(&pLocal7);
    sub_00000001410668D0(&pLocal6);
    sub_00000001410668D0(&pLocal5);
    sub_00000001410668D0(&pLocal4);
    sub_00000001410668D0(&pLocal3);
    sub_00000001410668D0(&pLocal2);
    sub_00000001410668D0(&pLocal1);
}
