// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_143155CC0;
struct Object_143155CC0;
struct Object_143155CC0;
struct Object_143155CC0_3;
struct Object_143155CC0_4;
struct Object_143155CC0;
struct Object_143155CC0;
struct Object_143155CC0
{
    int _unk0x00[3];
};
struct Object_143155CC0_3
{
    long long _unk0x00[2];
};
struct Object_143155CC0_4
{
    void* _unk0x00[2];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void* sub_0000000141559980(void*, int);   // 0x0000000141559980
int sub_0000000141559AF0(void*);   // 0x0000000141559AF0
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
void* sub_0000000141559B20(void*);   // 0x0000000141559B20
void* sub_0000000141CC6AE0(void*);   // 0x0000000141CC6AE0
int sub_000000014206BBC0(void*);   // 0x000000014206BBC0
void* sub_000000014214A190(void*, int);   // 0x000000014214A190
void sub_0000000142D09F60(void*, void*, void*);   // 0x0000000142D09F60
// iblis: differs structs passed by value are written the way the compiler passes them

struct Tag_143155CC0_tLocal7 { int n00; int n04; int n08; };

struct Frame_143155CC0_1
{
    Object_143155CC0 tLocal4;
    char _unk1[4];
    Object_143155CC0 tLocal9;
    char _unk2[4];
    Tag_143155CC0_tLocal7 tLocal7;
    char _unk3[4];
    Object_143155CC0 tLocal3;
    Object_143155CC0_3 tLocal5;
    Object_143155CC0 tLocal8;
};

// 0x0000000143155CC0
void sub_0000000143155CC0(void* pArg1, void* pArg2)
{
    Frame_143155CC0_1 tFrame1;
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_wind_node.cpp"
    D2_ASSERT_TEXT((int)(sub_000000014206BBC0(pArg2)) == sub_0000000141559AF0(pArg1), "srcStreamWorldPos.Count() == dstStream.Count()");
    unsigned int nLocal2 = 0;
    for (; nLocal2 < (unsigned int)sub_000000014206BBC0(pArg2); ++nLocal2)
    {
        tFrame1.tLocal3 = *(Object_143155CC0*)sub_0000000141559B10(sub_0000000141CC6AE0(sub_000000014214A190(pArg2, nLocal2)));
        tFrame1.tLocal4 = tFrame1.tLocal3;
        float fLocal6;
        sub_0000000142D09F60(&tFrame1.tLocal4, &tFrame1.tLocal5, &fLocal6);
        tFrame1.tLocal8 = *(Object_143155CC0*)sub_000000014046CED0((Object_14046CED0*)(&tFrame1.tLocal7), (Object_14046CED0_1*)(&tFrame1.tLocal5), fLocal6);
        tFrame1.tLocal9 = *(Object_143155CC0*)sub_0000000141559B20(&tFrame1.tLocal8);
        *(Object_143155CC0*)sub_0000000141559980(pArg1, nLocal2) = tFrame1.tLocal9;
    }
}
