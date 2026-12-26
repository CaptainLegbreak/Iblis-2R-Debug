// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141457010_1;
struct Object_142E8A7C0;
struct Object_142EAC050_1;
struct Object_142EB56A0;
struct Object_142EB5800;
struct Object_142EB91B0_2;
struct Object_142E895A0;
struct Object_142E895A0_1;
struct Object_142E895A0_2;
struct Object_142E895A0_3;
struct Object_142E895A0_4;
struct Object_142E895A0_5;
struct Object_142E895A0_6;
struct Object_142E895A0_5;
struct Object_142E895A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                 // 0x850
};
struct Object_142E895A0_1
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
};
struct Object_142E895A0_2
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x20F];
    unsigned char n318;                 // 0x318
    char _unk0x319[0x83];
    float f39C;                         // 0x39C
    float f3A0;                         // 0x3A0
    unsigned char n3A4;                 // 0x3A4
    unsigned char n3A5;                 // 0x3A5
    unsigned char n3A6;                 // 0x3A6
    char _unk0x3A7[0x1];
    int n3A8;                           // 0x3A8
    int n3AC;                           // 0x3AC
    int n3B0;                           // 0x3B0
    unsigned char n3B4;                 // 0x3B4
    char _unk0x3B5[0xB];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0xB];
    unsigned char n3CC;                 // 0x3CC
    char _unk0x3CD[0xB];
    unsigned char n3D8;                 // 0x3D8
    char _unk0x3D9[0xB];
    unsigned char n3E4;                 // 0x3E4
    char _unk0x3E5[0xB];
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0xB];
    unsigned char n3FC;                 // 0x3FC
    char _unk0x3FD[0xB];
    unsigned char n408;                 // 0x408
    char _unk0x409[0xB];
    unsigned char n414;                 // 0x414
};
struct Object_142E895A0_3
{
    int _unk0x00[3];
};
struct Object_142E895A0_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142E895A0_5
{
    int _unk0x00[3];
};
struct Object_142E895A0_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

Object_142E895A0_5 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_000000014143F470(void*, void*);   // 0x000000014143F470
void* sub_000000014144F0F0(void*);   // 0x000000014144F0F0
Object_142E895A0_5 sub_0000000141457010(Object_141457010_1*);   // 0x0000000141457010
// iblis: differs it hands back a struct
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
bool sub_0000000142E8A7C0(Object_142E8A7C0*);   // 0x0000000142E8A7C0
void* sub_0000000142EA7E90(void*);   // 0x0000000142EA7E90
void* sub_0000000142EAAAE0(void*);   // 0x0000000142EAAAE0
void* sub_0000000142EAC050(Object_142EAC050_1*);   // 0x0000000142EAC050
bool sub_0000000142EB56A0(Object_142EB56A0*, void*, void*, int, void*);   // 0x0000000142EB56A0
bool sub_0000000142EB5800(Object_142EB5800*, void*, void*, Object_142EB91B0_2*);   // 0x0000000142EB5800
void* sub_00000001441EF890(void*, int);   // 0x00000001441EF890
void sub_00000001441F0130(int, int, int, void*, void*, void*, void*, void*, void*, float, float);   // 0x00000001441F0130

// 0x0000000142E895A0
void sub_0000000142E895A0(Object_142E895A0* pArg1, void* skeletonInstance, void* pArg3)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
    D2_ASSERT_TEXT(skeletonInstance, "skeletonInstance");
    if (!pArg1->n850)
    {
        return;
    }
    void* pLocal1 = &pArg1->n08;
    Object_142E895A0_1* pLocal2 = (Object_142E895A0_1*)sub_0000000142EAAAE0(pLocal1);
    void* pLocal3 = sub_0000000142EAC050((Object_142EAC050_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_142E895A0_1*)(&pLocal2->n418))
    {
        Object_142E895A0_2* pLocal4 = (Object_142E895A0_2*)pLocal2;
        if (sub_0000000142E8A7C0((Object_142E8A7C0*)pLocal4))
        {
            void* pLocal6;
            void* pLocal5 = sub_000000014144F0F0(sub_000000014143DE40(sub_000000014143F470(skeletonInstance, &pLocal6)));
            sub_00000001412C77D0(&pLocal6);
            bool nLocal7 = *(bool*)&pLocal4->n3A4;
            float fLocal8 = 0.0f;
            if (sub_0000000142EB56A0((Object_142EB56A0*)pArg3, pLocal5, &pLocal4->n318, 1, &fLocal8))
            {
                nLocal7 = fLocal8 >= 0.5f;
            }
            Object_142E895A0_3 tLocal9;
            if (!sub_0000000142EB5800((Object_142EB5800*)pArg3, pLocal5, &pLocal4->n108, (Object_142EB91B0_2*)(&tLocal9)))
            {
                nLocal7 = 0;
            }
            void* pLocal10 = sub_0000000142B14EE0(skeletonInstance);
            __m128 nLocal11 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal10, pLocal4->n3A8))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3C0) = sub_000000014046D230(&nLocal11);
            __m128 nLocal12 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal10, pLocal4->n3AC))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3CC) = sub_000000014046D230(&nLocal12);
            __m128 nLocal13 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal10, pLocal4->n3B0))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3D8) = sub_000000014046D230(&nLocal13);
            *(Object_142E895A0_5*)(&pLocal4->n3B4) = *(Object_142E895A0_5*)(&tLocal9);
            pLocal4->n414 = (unsigned char)nLocal7;
            if (nLocal7)
            {
                void* pLocal14 = sub_000000014154ACA0(skeletonInstance);
                void* pLocal15 = sub_0000000142EA7E90(skeletonInstance);
                void* pLocal16 = sub_0000000142B14EE0(skeletonInstance);
                Object_142E895A0_6* pLocal17 = (Object_142E895A0_6*)sub_00000001441EF890(pLocal16, pLocal4->n3AC);
                Object_142E895A0_5 tLocal19 = {};
                switch (pLocal4->n3A5)
                {
                case 0:
                {
                    __m128 nLocal18 = pLocal17->n00;
                    tLocal19 = sub_000000014046D230(&nLocal18);
                    break;
                }
                case 1:
                {
                    __m128 nLocal20 = pLocal17->n10;
                    tLocal19 = sub_000000014046D230(&nLocal20);
                    break;
                }
                case 2:
                {
                    __m128 nLocal21 = pLocal17->n20;
                    tLocal19 = sub_000000014046D230(&nLocal21);
                }
                }
                if (pLocal4->n3A6)
                {
                    tLocal19 = sub_0000000141457010((Object_141457010_1*)(&tLocal19));
                }
                *(Object_142E895A0_5*)(&pLocal4->n408) = tLocal19;
                sub_00000001441F0130(pLocal4->n3A8, pLocal4->n3AC, pLocal4->n3B0, &tLocal9, &tLocal19, pLocal14, 0, pLocal15, pLocal16, pLocal4->f39C, pLocal4->f3A0);
            }
            void* pLocal22 = sub_0000000142B14EE0(skeletonInstance);
            __m128 nLocal23 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal22, pLocal4->n3A8))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3E4) = sub_000000014046D230(&nLocal23);
            __m128 nLocal24 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal22, pLocal4->n3AC))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3F0) = sub_000000014046D230(&nLocal24);
            __m128 nLocal25 = ((Object_142E895A0_4*)sub_00000001441EF890(pLocal22, pLocal4->n3B0))->n30;
            *(Object_142E895A0_5*)(&pLocal4->n3FC) = sub_000000014046D230(&nLocal25);
        }
    }
}
