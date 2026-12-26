// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_1403977E0;
struct Object_14069E5D0;
struct Object_143002670;
struct Object_143001150;
struct Object_143001150_1;
struct Object_143001150_2;
struct Object_143001150_3;
struct Object_143001150_4;
struct Object_143001150_5;
struct Object_143001150_6;
struct Object_143001150_7;
struct Object_143001150_8;
struct Object_143001150_9;
struct Object_143001150_10;
struct Object_143001150
{
    void* _unk0x00[2];
};
struct Object_143001150_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x337];
    unsigned char n368;                 // 0x368
};
struct Object_143001150_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_143001150_3
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_143001150_4
{
    Object_143001150_4() = default;
    Object_143001150_4(int, int, int);
    void* _unk0x00[2];
};
struct Object_143001150_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143001150_6
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_143001150_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    float f10;                          // 0x10
    char _unk0x14[0x8C];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
};
struct Object_143001150_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143001150_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143001150_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern char g_0000000147C0CF80[];   // 0x0000000147C0CF80
extern char g_000000014B0229E1[];   // 0x000000014B0229E1
extern char g_000000014B0229E4[];   // 0x000000014B0229E4
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_0000000142EB83A0(void*);   // 0x0000000142EB83A0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void* sub_0000000142EC2930(void*);   // 0x0000000142EC2930
void sub_0000000143002670(void*, Object_143002670*, void*, int);   // 0x0000000143002670
void sub_0000000143003340(Object_143001150_4);   // 0x0000000143003340
// iblis: differs a struct is passed by value
Object_143001150_4 sub_0000000143003950(void*, void*);   // 0x0000000143003950
// iblis: differs it hands back a struct
void* sub_0000000143005520(void*);   // 0x0000000143005520
void* sub_0000000143005540(void*);   // 0x0000000143005540
void* sub_00000001430055A0(void*);   // 0x00000001430055A0
void* sub_00000001430055D0(void*);   // 0x00000001430055D0
void sub_00000001431E05E0(int*, float, void*);   // 0x00000001431E05E0
void sub_00000001431E0620(int*, float, void*);   // 0x00000001431E0620
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void sub_00000001441E2000(void*, void*, void*, int, int, float);   // 0x00000001441E2000
void sub_00000001441E3DB0(void*, int, int, int, int, void*, void*, void*);   // 0x00000001441E3DB0
int sub_00000001441EAC10(void*, float);   // 0x00000001441EAC10
void* sub_00000001441EC920(void*, int);   // 0x00000001441EC920
void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0
void* sub_00000001441EF920(void*);   // 0x00000001441EF920
int GrannyGetWorldPoseBoneCount(void*);   // 0x00000001441EF9A0
void* GrannyGetWorldPoseComposite4x4Array(void*);   // 0x00000001441EFAB0
void sub_00000001441F1130(void*, void*, float, void*);   // 0x00000001441F1130
void sub_00000001441F5AD0(void*, int, int, void*);   // 0x00000001441F5AD0

namespace SkeletonInstance { void ComputeSelfWorldPose(Object_143001150_1* pArg1, float fArg2, float fArg3, unsigned char nArg4); }
// 0x0000000143001150
void SkeletonInstance::ComputeSelfWorldPose(Object_143001150_1* pArg1, float fArg2, float fArg3, unsigned char nArg4)
{
    Object_143001150 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147C0CF80, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(sub_0000000141119B50(sub_000000014143DE40(&pArg1->n00))));
    void* pLocal3 = c_str(sub_0000000141119B50(sub_000000014143DE40(&pArg1->n00)));
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    void* pLocal4 = &pArg1->n30;
    Object_143001150_2* pLocal5 = (Object_143001150_2*)sub_0000000143005520(pLocal4);
    void* pLocal6 = sub_00000001430055A0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143001150_2*)(&pLocal5->nC8))
    {
        Object_143001150_3* pLocal7 = (Object_143001150_3*)pLocal5;
        if (pLocal7->f10 > pLocal7->f14)
        {
            pLocal7->f10 -= pLocal7->f18 * fArg3;
            if (pLocal7->f14 > pLocal7->f10)
            {
                pLocal7->f10 = pLocal7->f14;
            }
        }
        else
        {
            if (pLocal7->f14 > pLocal7->f10)
            {
                pLocal7->f10 += pLocal7->f18 * fArg3;
                if (pLocal7->f10 > pLocal7->f14)
                {
                    pLocal7->f10 = pLocal7->f14;
                }
            }
        }
    }
    sub_0000000143003340(sub_0000000143003950(pArg1, &fArg2));
    if (nArg4)
    {
        Object_143001150_10* grannySkeleton = (Object_143001150_10*)sub_00000001441EE8A0(pArg1->p08);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(grannySkeleton, "grannySkeleton");
        void* pLocal9 = &pArg1->n368;
        Object_143001150_5* pLocal10 = (Object_143001150_5*)sub_0000000143005540(pLocal9);
        void* pLocal11 = sub_00000001430055D0(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_143001150_5*)(&pLocal10->n10))
        {
            void* pLocal12 = pLocal10;
            void* pLocal13 = sub_0000000142EB83A0(pLocal12);
            void* pLocal14 = pArg1->p18;
            float fLocal15 = fArg2;
            sub_00000001431E05E0((int*)pLocal13, fLocal15, pLocal14);
        }
        float fLocal16 = *(unsigned char*)g_000000014B0229E1 ? *(float*)g_000000014B0229E4 : 0.0f;
        int nLocal17 = sub_00000001441EAC10(grannySkeleton, fLocal16);
        sub_00000001441F5AD0(pArg1->p08, 0, nLocal17, pArg1->p18);
        void* pLocal18 = &pArg1->n30;
        Object_143001150_6* pLocal19 = (Object_143001150_6*)sub_0000000143005520(pLocal18);
        void* pLocal20 = sub_00000001430055A0(pLocal18);
        for (; pLocal19 != pLocal20; pLocal19 = (Object_143001150_6*)(&pLocal19->nC8))
        {
            Object_143001150_7* pLocal21 = (Object_143001150_7*)pLocal19;
            if (pLocal21->f10 >= 0.00100000005f)
            {
                void* pLocal22 = sub_0000000142EC2930(sub_0000000142EC2920());
                sub_00000001441F5AD0(pLocal21->p00, 0, nLocal17, pLocal22);
                if (pLocal21->nA0)
                {
                    if (!pLocal21->nC0)
                    {
                        sub_0000000143002670(pArg1, (Object_143002670*)pLocal21, pLocal22, nLocal17);
                    }
                    void* pLocal23 = &pLocal21->nA8;
                    Object_143001150_8* pLocal24 = (Object_143001150_8*)sub_00000001403963A0(pLocal23);
                    void* pLocal25 = sub_00000001403977E0((Object_1403977E0*)pLocal23);
                    for (; pLocal24 != pLocal25; pLocal24 = (Object_143001150_8*)(&pLocal24->n04))
                    {
                        int nLocal26 = pLocal24->n00;
                        if (nLocal26 < nLocal17)
                        {
                            void* pLocal27 = sub_00000001441EC920(pArg1->p18, nLocal26);
                            void* pLocal28 = sub_00000001441EC920(pLocal22, nLocal26);
                            if (pLocal27 && pLocal28)
                            {
                                sub_00000001441F1130(pLocal27, pLocal27, pLocal21->f10, pLocal28);
                            }
                        }
                    }
                }
                else
                {
                    sub_00000001441E2000(pArg1->p18, pLocal22, pLocal21->p08, 0, nLocal17, pLocal21->f10);
                }
            }
        }
        void* pLocal29 = &pArg1->n368;
        Object_143001150_9* pLocal30 = (Object_143001150_9*)sub_0000000143005540(pLocal29);
        void* pLocal31 = sub_00000001430055D0(pLocal29);
        for (; pLocal30 != pLocal31; pLocal30 = (Object_143001150_9*)(&pLocal30->n10))
        {
            void* pLocal32 = pLocal30;
            void* pLocal33 = sub_0000000142EB83A0(pLocal32);
            void* pLocal34 = pArg1->p18;
            float fLocal35 = fArg2;
            sub_00000001431E0620((int*)pLocal33, fLocal35, pLocal34);
        }
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(!GrannyGetWorldPoseComposite4x4Array(pArg1->p20), "GrannyGetWorldPoseComposite4x4Array(m_grannyWorldPose) == nullptr");
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(!GrannyGetWorldPoseComposite4x4Array(pArg1->p28), "GrannyGetWorldPoseComposite4x4Array(m_grannyPreviousWorldPose) == nullptr");
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT_TEXT(GrannyGetWorldPoseBoneCount(pArg1->p28) == GrannyGetWorldPoseBoneCount(pArg1->p20), "GrannyGetWorldPoseBoneCount(m_grannyPreviousWorldPose) == GrannyGetWorldPoseBoneCount(m_grannyWorldPose)");
        unsigned long long nLocal36 = (long long)GrannyGetWorldPoseBoneCount(pArg1->p20) * 64;
        void* pLocal37 = sub_00000001441EF920(pArg1->p20);
        void* pLocal38 = sub_00000001441EF920(pArg1->p28);
        memcpy(pLocal38, pLocal37, nLocal36);
        sub_00000001441E3DB0(grannySkeleton, 0, grannySkeleton->n08, 0, nLocal17, pArg1->p18, 0, pArg1->p20);
    }
    sub_000000014033AAB0(&tLocal1);
}
