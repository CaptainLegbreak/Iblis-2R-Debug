// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[20];
    char n14;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14300F940;
struct Object_14300F940_1;
struct Object_14300F940_2;
struct Object_14300F940_3;
struct Object_14300F940_4;
struct Object_14300F940_5;
struct Object_14300F940_6;
struct Object_14300F940_7;
struct Object_14300F940
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14300F940_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_14300F940_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14300F940_3
{
    void* _unk0x00[2];
};
struct Object_14300F940_4
{
};
struct Object_14300F940_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14300F940_6
{
    void* _unk0x00[2];
};
struct Object_14300F940_7
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140672BF0(void*, int);   // 0x0000000140672BF0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_00000001413D72C0(void*);   // 0x00000001413D72C0
void* sub_00000001413E4200(void*);   // 0x00000001413E4200
void* sub_0000000141400420(void*);   // 0x0000000141400420
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char sub_000000014300F300(float*, float, float, float, unsigned char);   // 0x000000014300F300
bool sub_00000001430138C0(D2AssertSite*, const char*, const void*);   // 0x00000001430138C0
// iblis: differs the variables are handed on by their address
void* sub_0000000143019EC0(void*, void*);   // 0x0000000143019EC0
void sub_000000014301A3D0(void*, void*, void*, unsigned char, float);   // 0x000000014301A3D0

// 0x000000014300F940
bool sub_000000014300F940(Object_14300F940* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300F940_1* pLocal2 = (Object_14300F940_1*)(&pArg1->n18);
    float fLocal3 = 0.0f;
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
    BC_ASSERT_HAND((sub_000000014300F300(&fLocal3, pLocal2->f0C, pLocal2->f10, fArg2, pLocal2->n14) || false), (&c0 = *(const Reported*)pLocal2), "false", "\"Unknown Easing Function '%u' in AnimateMirroredAttachmentProperty event!\"", sub_00000001430138C0, "Unknown Easing Function '%u' in AnimateMirroredAttachmentProperty event!", &c0.n14);
    Object_14300F940_4 tLocal11 = {};
    Object_14300F940_2* pLocal4 = (Object_14300F940_2*)sub_0000000140672BF0(pLocal1, pLocal2->n00);
    if (pLocal4)
    {
        if (!sub_0000000141400420(&pLocal4->n00))
        {
            return true;
        }
        if (pLocal2->n04 > 0 && (void*)(unsigned long long)pLocal2->n04 <= sub_0000000141400420(pLocal4))
        {
            float fLocal5 = fLocal3;
            unsigned char nLocal6 = pLocal2->n08;
            Object_14300F940_3 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = pLocal4;
            void* pLocal10 = sub_0000000140675AB0(pLocal7, sub_0000000143019EC0(pLocal9, (void*)(unsigned long long)(pLocal2->n04 - 1)));
            sub_000000014301A3D0(&tLocal11, pLocal1, pLocal10, nLocal6, fLocal5);
        }
        else
        {
            void* pLocal12 = pLocal4;
            Object_14300F940_5* pLocal13 = (Object_14300F940_5*)sub_00000001413D72C0(pLocal12);
            void* pLocal14 = sub_00000001413E4200(pLocal12);
            for (; pLocal13 != pLocal14; pLocal13 = (Object_14300F940_5*)(&pLocal13->n10))
            {
                Object_14300F940_6 tLocal15;
                sub_0000000140675AB0(&tLocal15, pLocal13);
                float fLocal16 = fLocal3;
                unsigned char nLocal17 = pLocal2->n08;
                Object_14300F940_7 tLocal19;
                void* pLocal18 = &tLocal19;
                void* pLocal20 = sub_0000000140675AB0(pLocal18, &tLocal15);
                sub_000000014301A3D0(&tLocal11, pLocal1, pLocal20, nLocal17, fLocal16);
                ((SharedRef_140679190*)(&tLocal15))->SharedRef_140679190::~SharedRef_140679190();
            }
        }
    }
    return true;
}
