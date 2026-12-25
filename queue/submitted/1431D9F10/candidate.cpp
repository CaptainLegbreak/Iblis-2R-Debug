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

struct Object_142E74E10;
struct Object_142F5AED0;
struct Object_1431AB8A0;
struct Object_1431D9F10;
struct Object_1431D9F10_1;
struct Object_1431D9F10_2;
struct Object_1431D9F10_3;
struct Object_1431D9F10_4;
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Object_1431D9F10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431D9F10_1
{
    char _unk0x00[0x1C];
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
};
struct Object_1431D9F10_2
{
    int n00;                            // 0x00
};
struct Object_1431D9F10_3
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xB0];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_1431D9F10_4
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
extern char g_000000014B028940[];   // 0x000000014B028940
extern char g_000000014B028D60[];   // 0x000000014B028D60
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_0000000142A5CAD0(void*, void*);   // 0x0000000142A5CAD0
void* sub_0000000142E74E10(Object_142E74E10*);   // 0x0000000142E74E10
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_000000014316CB90(void*);   // 0x000000014316CB90
void sub_000000014317ED70(void*, void*);   // 0x000000014317ED70
void* sub_00000001431AB8A0(Object_1431AB8A0*);   // 0x00000001431AB8A0

struct Object_1414CBAE0;
struct Object_1431DCBF0;
struct Object_1431DCBF0_2;
struct Object_1431DCBF0
{
    Object_1431DCBF0_2* p00;            // 0x00
};
struct Object_1431DCBF0_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
bool sub_00000001431B8440(void*, void*, void*);   // 0x00000001431B8440
// iblis: differs what a check hands on is known by its address here

// 0x00000001431D9F10
void sub_00000001431D9F10(Object_1431D9F10_4* pArg1, void* pArg2, Object_1431D9F10_2* pArg3)
{
    Object_1431D9F10_3* pLocal1 = (Object_1431D9F10_3*)pArg2;
    void* pLocal3;
    Object_1431D9F10* pLocal2 = (Object_1431D9F10*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(sub_000000014316CA30(pLocal1, &pLocal3)));
    ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil.cpp"
    D2_ASSERT_TEXT(pLocal2 && !sub_000000014316CB90(&pLocal2->n04), "modelInfo && !modelInfo->meshes.IsEmpty()");
    Object_1431D9F10_1* pLocal4 = (Object_1431D9F10_1*)sub_00000001431AB8A0((Object_1431AB8A0*)(&pLocal2->n04));
    void* pLocal5;
    if (((Bits16_5_1*)&pLocal4->n1E)->b)
    {
        pLocal5 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028940);
        pArg3->n00 = 0;
        if (pLocal4->n1C == 1 && sub_0000000142A5CAD0(&pLocal1->n138, 0))
        {
            pArg3->n00 = 1;
        }
    }
    else
    {
        pLocal5 = sub_0000000142E74E10((Object_142E74E10*)g_000000014B028D60);
        pArg3->n00 = 4;
    }
    pArg1->p150 = pLocal5;
    void* pLocal6 = &pArg1->n18;
    sub_000000014317ED70(pLocal6, &pLocal5);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil.cpp"
    BC_ASSERT_SAY((!pArg3->n00 || sub_0000000142A5CAD0(&pLocal1->n138, 0) || pLocal1->n1E9), (&c0 = *(Object_1431DCBF0*)(&pLocal1)), "numBoneInfluences == 0 || key->m_skeletonAsset != nullptr || key->m_isObjectEffect", "\"An effect has been loaded using a skinned mesh but has not specified a skeleton.\\n\" \"This will result in an improperly rendered mesh.\"", void* pLocal1 = sub_00000001414CBAE0((Object_1414CBAE0*)(&(&c0)->p00->n100)); return sub_00000001431B8440(&site, (void*)"An effect has been loaded using a skinned mesh but has not specified a skeleton.\nThis will result in an improperly rendered mesh.", &pLocal1););
}
