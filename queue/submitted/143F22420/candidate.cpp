// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct Object_141614900;
struct Object_1416872D0;
struct Object_143F21700;
struct Object_143F25310;
struct Object_143F22420;
struct Object_143F22420_1;
struct Object_143F22420
{
    int n00;                            // 0x00
};
struct Object_143F22420_1
{
    char _unk0x00[0x300];
    void* p300;                         // 0x300
};
struct Interface_143F22420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Interface_143F22420_1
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
    virtual bool vf11();
};
struct Interface_143F22420_2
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
    virtual int vf25();
};

void sub_000000014158F900();   // 0x000000014158F900
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
int sub_0000000143F21700(Object_143F21700*, void*);   // 0x0000000143F21700
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
bool sub_0000000143F25310(Object_143F25310*);   // 0x0000000143F25310
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F22420
void sub_0000000143F22420(Object_143F22420_1* pArg1, Object_143F22420* pArg2, void* pArg3)
{
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    D2_ASSERT_TEXT((pArg2->n00 == 16 || pArg2->n00 == 15), "direction == ControllerAction::NavigateDown || direction == ControllerAction::NavigateUp");
    if (!pArg1->p300)
    {
        return;
    }
    int nLocal1 = sub_0000000141614900((Object_141614900*)pArg1);
    bool nLocal2 = pArg2->n00 == 16;
    int nLocal3 = sub_0000000143F21700((Object_143F21700*)pArg1, pArg3);
    int nLocal4 = nLocal2 ? nLocal1 + nLocal3 : nLocal1 - nLocal3;
    unsigned char nLocal5 = 0;
    void* pLocal6 = pArg1->p300;
    void* pLocal7 = sub_0000000143FB47B0(pLocal6, *(unsigned short*)((char*)&nLocal4 + 0));
    if (pLocal7)
    {
        if (sub_0000000143F25310((Object_143F25310*)pLocal7) && sub_0000000143F25270(pLocal7) == sub_0000000143F25270(pArg3))
        {
            sub_00000001416872D0((Object_1416872D0*)pArg1, nLocal4, 0, 2);
            sub_000000014158F900();
            nLocal5 = 1;
        }
        else
        {
            if ((E8)(unsigned char)sub_0000000143F20AA0(pLocal7) == (E8)3 && nLocal2)
            {
                void* pLocal9 = (void*)((long long)nLocal4 + (long long)((Interface_143F22420*)sub_0000000143F25270(pLocal7))->vf8() - (unsigned long long)(unsigned int)((Interface_143F22420_1*)pLocal7)->vf11());
                if (pLocal9 < (void*)(long long)((Interface_143F22420_2*)pArg1)->vf25())
                {
                    sub_00000001416872D0((Object_1416872D0*)pArg1, sub_0000000140382210((unsigned long long)pLocal9), 0, 2);
                    sub_000000014158F900();
                    nLocal5 = 1;
                }
            }
        }
    }
    if (!nLocal5)
    {
        int nLocal10 = nLocal2 ? nLocal1 + 1 : nLocal1 - 1;
        for (int nLocal11 = nLocal10; nLocal2 ? nLocal11 <= nLocal4 : nLocal11 >= nLocal4; nLocal2 ? ++nLocal11 : --nLocal11)
        {
            void* pLocal13 = pArg1->p300;
            void* pLocal14 = sub_0000000143FB47B0(pLocal13, *(unsigned short*)((char*)&nLocal11 + 0));
            if (!pLocal14)
            {
                return;
            }
            if (!sub_0000000143F25310((Object_143F25310*)pLocal14) && (E8)(unsigned char)sub_0000000143F20AA0(pLocal14) != (E8)3)
            {
                sub_00000001416872D0((Object_1416872D0*)pArg1, nLocal11, 0, 2);
                sub_000000014158F900();
                return;
            }
        }
    }
}
