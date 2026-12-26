// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_14041E1D0;
struct Object_14041E610;
struct Object_140536E30;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_141598470;
struct Object_1415993A0;
struct Object_1415993A0_2;
struct Object_141593C10;
struct Object_141593C10_1;
struct Object_141593C10_2;
struct Object_141593C10_3;
struct Object_141593C10_4;
struct Object_141593C10_5;
struct Object_141593C10_6;
struct Object_141593C10_7;
struct Object_141593C10_8;
struct Object_141593C10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141593C10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141593C10_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141593C10_3
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141593C10_4
{
    void* p00;                          // 0x00
};
struct Object_141593C10_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_141593C10_6
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_141593C10_7
{
    void* _unk0x00[2];
};
struct Object_141593C10_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_141593C10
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
    virtual void vf16(void*, void*);
    virtual void vf17(void*);
    virtual bool vf18(void*);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual bool vf22();
    virtual bool vf23();
};

struct Class_141597570
{
    Class_141597570();   // 0x0000000141597570
    void* _unk0x00[1];
};
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_000000014041E1D0(Object_14041E1D0*, void*);   // 0x000000014041E1D0
void* sub_0000000140536E30(Object_140536E30*);   // 0x0000000140536E30
void* sub_000000014069F900(Object_14069F900_1*, Object_14069F900*);   // 0x000000014069F900
void* sub_000000014072B8E0(void*);   // 0x000000014072B8E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_000000014073C1C0(void*);   // 0x000000014073C1C0
void* sub_000000014073C300(void*);   // 0x000000014073C300
void sub_000000014141D4C0(void*, void*, void*);   // 0x000000014141D4C0
bool sub_00000001415981B0(Object_14041E610*, Object_14041E610*);   // 0x00000001415981B0
int sub_0000000141598470(Object_141598470*);   // 0x0000000141598470
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* sub_00000001415993A0(Object_1415993A0_2*, Object_1415993A0*);   // 0x00000001415993A0
void sub_0000000141599490(void*, void*);   // 0x0000000141599490

// 0x0000000141593C10
void sub_0000000141593C10(void* pArg1, void* regions)
{
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    D2_ASSERT_TEXT(regions, "regions");
    if (pArg1 && sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        void* pLocal1 = sub_000000014072B8E0(pArg1);
        if (pLocal1 && ((Interface_141593C10*)pLocal1)->vf22())
        {
            Object_141593C10 tLocal2;
            ((Interface_141593C10*)pLocal1)->vf17(&tLocal2);
            int nLocal3 = 0;
            for (; nLocal3 < tLocal2.n00; ++nLocal3)
            {
                int nLocal4 = 0;
                for (; nLocal4 < tLocal2.n04; ++nLocal4)
                {
                    Object_141593C10_1 tLocal5;
                    tLocal5.n00 = nLocal3;
                    tLocal5.n04 = nLocal4;
                    if (((Interface_141593C10*)pLocal1)->vf18((void*)(*(long long*)((char*)&tLocal5 + 0))))
                    {
                        Object_141593C10_2 tLocal6;
                        ((Interface_141593C10*)pLocal1)->vf16(&tLocal6, (void*)(*(long long*)((char*)&tLocal5 + 0)));
                        if (tLocal6.n08 > 0 && tLocal6.n0C > 0)
                        {
                            Object_141593C10_3 tLocal8;
                            void* pLocal7 = sub_0000000140536E30((Object_140536E30*)(&tLocal8.n10));
                            void* pLocal10;
                            void* pLocal9 = ((Object_141593C10_4*)sub_000000014069F900((Object_14069F900_1*)(&tLocal6), (Object_14069F900*)(&pLocal10)))->p00;
                            if (sub_000000014041E1D0((Object_14041E1D0*)pLocal7, pLocal9))
                            {
                                if (((Interface_141593C10*)pLocal1)->vf23())
                                {
                                    float fLocal11 = 0.200000003f;
                                    Object_141593C10_5* pLocal12 = (Object_141593C10_5*)sub_000000014073C1C0(regions);
                                    for (; pLocal12 != sub_000000014073C300(regions); pLocal12 = (Object_141593C10_5*)(&pLocal12->n20))
                                    {
                                        void* pLocal13 = pLocal12;
                                        if (sub_00000001415981B0((Object_14041E610*)pLocal13, (Object_14041E610*)(&tLocal6)))
                                        {
                                            sub_000000014141D4C0(&tLocal8, &pLocal12->n00, &tLocal6);
                                            float fLocal14 = (float)sub_0000000141598470((Object_141598470*)(&tLocal8)) / (float)sub_0000000141598470((Object_141598470*)(&pLocal12->n00));
                                            if (fLocal14 >= 0.200000003f)
                                            {
                                                void* pLocal15 = pLocal12;
                                                pLocal12 = (Object_141593C10_5*)((char*)pLocal12 - 32);
                                                sub_00000001415993A0((Object_1415993A0_2*)regions, (Object_1415993A0*)pLocal15);
                                            }
                                        }
                                    }
                                }
                                Object_141593C10_6 tLocal16;
                                ((Class_141597570*)(&tLocal16))->Class_141597570::Class_141597570();
                                *(Object_141593C10_7*)(&tLocal16) = *(Object_141593C10_7*)(&tLocal6);
                                tLocal16.p18 = (void*)(*(long long*)((char*)&tLocal5 + 0));
                                tLocal16.p10 = pLocal1;
                                sub_0000000141599490(regions, &tLocal16);
                            }
                        }
                    }
                }
            }
        }
        Object_141593C10_8* pLocal17 = (Object_141593C10_8*)sub_00000001415991D0(sub_0000000141598490(pArg1));
        for (; pLocal17 != sub_0000000141599280(sub_0000000141598490(pArg1)); pLocal17 = (Object_141593C10_8*)(&pLocal17->n08))
        {
            sub_0000000141593C10(sub_000000014072C410(pLocal17), regions);
        }
    }
}
