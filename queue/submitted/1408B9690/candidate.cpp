// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// What a report shows of an object.
struct Reported_1
{
    char aUnknown00[4];
    char n04;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_1403916E0_1;
struct Object_14040F410_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_140728670;
struct Object_140892700;
struct Object_140892700_1;
struct Object_1408BC7F0;
struct Object_1408C2770_1;
struct Object_1408B9690;
struct Object_1408B9690_1;
struct Object_1408B9690_2;
struct Object_1408B9690_3;
struct Values_1408B9690
{
    int n0;
    int n1;
};

struct Object_1408B9690
{
    void* _unk0x00[2];
};
struct Object_1408B9690_1
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
};
struct Object_1408B9690_2
{
    long long _unk0x00[2];
};
struct Object_1408B9690_3
{
    void* _unk0x00[3];
};
struct Interface_1408B9690
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void* vf31(void*, Values_1408B9690, void*);
};

void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040F410(Object_14040F410_1*);   // 0x000000014040F410
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_000000014041CDC0(Object_14041CDC0_1*, Object_14041CDC0_2*);   // 0x000000014041CDC0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_0000000140892700(Object_140892700*, Object_140892700_1*);   // 0x0000000140892700
void* sub_00000001408BC7F0(void*, Object_1408BC7F0*);   // 0x00000001408BC7F0
bool sub_00000001408C1990(D2AssertSite*, const char*, const void*);   // 0x00000001408C1990
// iblis: differs the variables are handed on by their address
void* sub_00000001408C2770(Object_1408C2770_1*, int);   // 0x00000001408C2770

// 0x00000001408B9690
void* sub_00000001408B9690(Object_1408B9690_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1408B9690 tLocal1;
    sub_000000014041BE00(&tLocal1);
    if (*(int*)&pArg3 != -1 && *(int*)((char*)&pArg3 + 4) != -1)
    {
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
        BC_ASSERT_HAND(*(int*)&pArg3 >= 0 && *(int*)&pArg3 < pArg1->n628, (&c0 = *(const Reported*)(&pArg3)), "elementIndex.x >= 0 && elementIndex.x < m_cellCount.x", "\"Cell X index %d out of range.\"", sub_00000001408C1990, "Cell X index %d out of range.", &c0.n00);
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
        BC_ASSERT_HAND(*(int*)((char*)&pArg3 + 4) >= 0 && *(int*)((char*)&pArg3 + 4) < pArg1->n62C, (&c0 = *(const Reported_1*)(&pArg3)), "elementIndex.y >= 0 && elementIndex.y < m_cellCount.y", "\"Cell Y index %d out of range.\"", sub_00000001408C1990, "Cell Y index %d out of range.", &c0.n04);
        Object_1408B9690_3 tLocal2;
        *(Object_1408B9690_2*)(&tLocal1) = *(Object_1408B9690_2*)((Interface_1408B9690*)pArg1)->vf31(&tLocal2, Values_1408B9690{ 1, 1 }, pArg3);
        void* pLocal4;
        void* pLocal3 = sub_00000001408C2770((Object_1408C2770_1*)sub_00000001408BC7F0(pArg1, (Object_1408BC7F0*)(&pLocal4)), 1);
        void* pLocal5 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal3));
        void* pLocal6 = sub_0000000140531CE0(&pLocal5, 2.0f);
        void* pLocal8;
        void* pLocal7 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal6), (Object_14041CDC0_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal8)));
        void* pLocal9 = sub_000000014040F410((Object_14040F410_1*)(&pLocal7));
        void* pLocal11;
        void* pLocal10 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal1), (Object_14041E570*)(&pLocal11)), (Object_1403576C0_2*)(&pLocal9));
        sub_0000000140728670((Object_140728670*)(&tLocal1), pLocal10);
    }
    *(Object_1408B9690_2*)pArg2 = *(Object_1408B9690_2*)(&tLocal1);
    return pArg2;
}
