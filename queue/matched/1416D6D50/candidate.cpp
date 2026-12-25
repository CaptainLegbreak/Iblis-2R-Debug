// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416D6D50;
struct Object_1416D6D50_1;
struct Object_1416D6D50_2;
struct Object_1416D6D50_3;
struct Object_1416DF0A0;
struct Object_1416DF4D0;
struct Object_1416E2D50;
struct Object_1416D6D50_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    char _unk0x10[0x8];
};
struct Object_1416D6D50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1416D6D50_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1416D6D50
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x27];
};
struct Object_1416DF0A0
{
    char _unk0x00[0x2640];
};
struct Object_14041E630_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_000000014AC59A30[];   // 0x000000014AC59A30
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void sub_0000000141003920(void*, float, float, void*);   // 0x0000000141003920
float sub_00000001416D7840(int);   // 0x00000001416D7840
void sub_00000001416D9200(void*, void*, void*, float, void*);   // 0x00000001416D9200
void* sub_00000001416DF0A0(Object_1416DF0A0*);   // 0x00000001416DF0A0
void sub_00000001416DF4D0(Object_1416DF4D0*);   // 0x00000001416DF4D0
void* sub_00000001416E0030(void*, void*);   // 0x00000001416E0030
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001416E2D50(Object_1416E2D50*);   // 0x00000001416E2D50
void* sub_00000001416E60C0(void*);   // 0x00000001416E60C0
void* sub_00000001416E6B50(void*);   // 0x00000001416E6B50

// 0x00000001416D6D50
void sub_00000001416D6D50(void* str, Object_14041E630_1* pArg2, void* style, float fArg4)
{
#line 1209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(str != nullptr);
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(style != nullptr);
    Object_1416DF0A0 tLocal1;
    sub_00000001416DF0A0(&tLocal1);
    void* pLocal2;
    sub_00000001416D9200(str, style, &tLocal1, fArg4, sub_000000014041E630(pArg2, (Object_14041E630*)(&pLocal2)));
    Object_1416DF0A0* pLocal3 = &tLocal1;
    Object_1416D6D50* pLocal4 = (Object_1416D6D50*)sub_00000001416E60C0(pLocal3);
    for (Object_1416D6D50* pLocal5 = (Object_1416D6D50*)sub_00000001416E6B50(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1416D6D50* pLocal6 = pLocal4;
        Object_1416D6D50* pLocal7 = pLocal6;
        Object_1416D6D50_1* pLocal8 = (Object_1416D6D50_1*)sub_00000001416E0030(g_000000014AC59A30, pLocal7);
        if (!sub_00000001416E2D50((Object_1416E2D50*)(&pLocal8->n00)))
            continue;
        float fLocal9 = sub_00000001416D7840(pLocal6->n0C) * 0.70710677f;
        float fLocal10 = sub_00000001416D7840(pLocal6->n10) * 0.70710677f;
        float fLocal11 = (float)pArg2->n00 + fLocal9 - fLocal10;
        float fLocal12 = (float)pArg2->n04 - fLocal9 - fLocal10;
        Object_1416D6D50_2* pLocal13 = (Object_1416D6D50_2*)(&pLocal6->n14);
        Object_1416D6D50_3 tLocal14;
        tLocal14.f00 = (float)pLocal13->n00 / 255.0f;
        tLocal14.f04 = (float)pLocal13->n04 / 255.0f;
        tLocal14.f08 = (float)pLocal13->n08 / 255.0f;
        tLocal14.f0C = (float)pLocal13->n0C / 255.0f;
        sub_0000000141003920(&pLocal8->n00, fLocal11, fLocal12, &tLocal14);
    }
    sub_00000001416DF4D0((Object_1416DF4D0*)(&tLocal1));
}
