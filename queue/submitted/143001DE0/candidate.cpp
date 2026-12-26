// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C9E440;
struct Object_142CC32D0;
struct Object_143002550;
struct Object_143002550_2;
struct Object_143003610;
struct Object_143003D40;
struct Object_143001DE0;
struct Object_143001DE0_1;
struct Object_143001DE0_2;
struct Object_143001DE0_3;
struct Object_143001DE0_4;
struct Object_143001DE0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB3];
};
struct Object_143001DE0_1
{
    int _unk0x00[33];
};
struct Object_143001DE0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_143001DE0_4* p10;            // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};
struct Object_143001DE0_3
{
    Object_143001DE0_3() = default;
    Object_143001DE0_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_143001DE0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_000000014143DE40(void*);   // 0x000000014143DE40
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
void sub_0000000142C9E440(Object_142C9E440*);   // 0x0000000142C9E440
void* sub_0000000142CC32D0(Object_142CC32D0*);   // 0x0000000142CC32D0
void* sub_0000000143002550(Object_143002550*, Object_143002550_2*, unsigned char);   // 0x0000000143002550
void sub_0000000143003310(Object_143001DE0_3);   // 0x0000000143003310
// iblis: differs a struct is passed by value
void* sub_0000000143003610(Object_143003610*, void*);   // 0x0000000143003610
void* sub_0000000143003780(void*);   // 0x0000000143003780
Object_143001DE0_3 sub_0000000143003910(void*, void*);   // 0x0000000143003910
// iblis: differs it hands back a struct
void* sub_0000000143003D40(Object_143003D40*);   // 0x0000000143003D40
void sub_00000001441E38B0(void*, int, int, void*);   // 0x00000001441E38B0
void* sub_00000001441F23A0(int);   // 0x00000001441F23A0

// 0x0000000143001DE0
void sub_0000000143001DE0(Object_143001DE0_2* pArg1, void* pArg2, float fArg3)
{
    unsigned char nLocal1 = 0;
    if (!sub_0000000143002550((Object_143002550*)pArg1, (Object_143002550_2*)pArg2, 0))
    {
        Object_143001DE0 tLocal2;
        sub_0000000143003D40((Object_143003D40*)(&tLocal2));
        *(Object_143001DE0_1*)(&tLocal2.n1C) = *(Object_143001DE0_1*)pArg2;
        tLocal2.f10 = fArg3;
        tLocal2.f14 = fArg3;
#line 349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(sub_0000000142AA0BF0(&pArg1->n00), "m_skeletonAsset");
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(pArg1->p10, "m_grannySkeleton");
        void* grannyModel = sub_0000000142CC32D0((Object_142CC32D0*)sub_000000014143DE40(&pArg1->n00));
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(grannyModel, "grannyModel");
        sub_0000000143003310(sub_0000000143003910(&tLocal2, &grannyModel));
        tLocal2.n08 = (unsigned long long)sub_00000001441F23A0(pArg1->p10->n08);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(tLocal2.n08, "layerData.basePose");
        sub_00000001441E38B0(pArg1->p10, 0, pArg1->p10->n08, (void*)tLocal2.n08);
        void* pLocal4 = &pArg1->n30;
        sub_0000000143003610((Object_143003610*)pLocal4, sub_0000000143003780(&tLocal2));
        sub_0000000142C9E440((Object_142C9E440*)(&tLocal2));
    }
}
