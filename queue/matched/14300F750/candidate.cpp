// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[16];
    char n10;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142E88250;
struct Object_142E88250_1;
struct Object_142E88410;
struct Object_142E88430;
struct Object_142E88430_1;
struct Object_142E88580;
struct Object_142FD91F0;
struct Object_14301B970;
struct Object_14300F750;
struct Object_14300F750_1;
struct Object_14300F750_2;
struct Object_14300F750_3;
struct Object_14300F750_4;
struct Object_14300F750
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14300F750_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_14300F750_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x53];
    unsigned char n54;                  // 0x54
};
struct Object_14300F750_3
{
    void* p00;                          // 0x00
};
struct Object_14300F750_4
{
    float f00;                          // 0x00
};

extern char g_000000014B0249A0[];   // 0x000000014B0249A0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
bool sub_0000000140CB9610(D2AssertSite*, const char*, const void*);   // 0x0000000140CB9610
// iblis: differs the variables are handed on by their address
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142E88250(Object_142E88250*, Object_142E88250_1*, int);   // 0x0000000142E88250
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(Object_142E88430*, Object_142E88430_1*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580
bool sub_0000000142FD91F0(Object_142FD91F0*, void*, float);   // 0x0000000142FD91F0
unsigned char sub_000000014300F300(float*, float, float, float, unsigned char);   // 0x000000014300F300
void* sub_000000014301B970(Object_14301B970*, int, int);   // 0x000000014301B970

// 0x000000014300F750
bool sub_000000014300F750(Object_14300F750* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300F750_1* pLocal2 = (Object_14300F750_1*)(&pArg1->n18);
    int nLocal3 = pLocal2->n0C;
    int nLocal4 = pLocal2->n08;
    Object_14300F750_2* pLocal5 = (Object_14300F750_2*)sub_0000000140672CD0(pLocal1, pLocal2->n00);
    if (pLocal5)
    {
        Object_14300F750_4* pLocal6 = (Object_14300F750_4*)sub_000000014301B970((Object_14301B970*)pLocal5, nLocal3, nLocal4);
        pLocal6 = (Object_14300F750_4*)(pLocal6 ? (void*)pLocal6 : (void*)(&pLocal2->n20));
#line 1043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        BC_ASSERT_HAND((sub_000000014300F300((float*)pLocal6, pLocal2->f14, pLocal2->f18, fArg2, pLocal2->n10) || false), (&c0 = *(const Reported*)pLocal2), "false", "\"Unknown Easing Function '%u' in AnimateWarlockEffect event!\"", sub_0000000140CB9610, "Unknown Easing Function '%u' in AnimateWarlockEffect event!", &c0.n10);
        if (nLocal4 != 2)
        {
            void* pLocal7 = sub_0000000140672C60(pLocal1, pLocal2->n04);
            if (pLocal7)
            {
                if (!nLocal4)
                {
                    sub_0000000142E88250((Object_142E88250*)pLocal7, (Object_142E88250_1*)(&pLocal5->n00), nLocal3);
                    sub_0000000142E88410((Object_142E88410*)pLocal7, 1);
                }
                else
                {
                    sub_0000000142E88430((Object_142E88430*)pLocal7, (Object_142E88430_1*)(&pLocal5->n54), nLocal3);
                    sub_0000000142E88580((Object_142E88580*)pLocal7, 1);
                }
            }
        }
        else
        {
            Object_14300F750_3* pLocal8 = (Object_14300F750_3*)sub_000000014105E880(pLocal1, pLocal2->n04);
            if (pLocal8)
            {
                void* pLocal9 = pLocal8->p00;
                if (pLocal9)
                {
                    sub_0000000142FD91F0((Object_142FD91F0*)pLocal9, g_000000014B0249A0, pLocal6->f00);
                }
            }
        }
    }
    return true;
}
