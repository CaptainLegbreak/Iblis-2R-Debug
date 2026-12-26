#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_142F66B40;
struct Object_142F67AD0;
struct Object_142F67AD0_1;
struct Object_142F67AD0_2;
struct Object_142F67AD0_3;
struct Object_142F67AD0_4;
struct Object_142F67AD0_5;
struct Object_142F67AD0_6;
struct Object_142F67AD0_7;
struct Object_142F67AD0_8;
struct Object_142F67AD0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2AF];
    unsigned char n2D8;                 // 0x2D8
};
struct Object_142F67AD0_1
{
    void* p00;                          // 0x00
};
struct Object_142F67AD0_2
{
    void* p00;                          // 0x00
};
struct Object_142F67AD0_3
{
    char _unk0x00[0x8];
    float a08[3];
    float a14[1];
};
struct Object_142F67AD0_4
{
    float f00;                          // 0x00
};
struct Object_142F67AD0_5
{
    float f00;                          // 0x00
};
struct __declspec(align(16)) Object_142F67AD0_6
{
    Object_142F67AD0_6() = default; Object_142F67AD0_6(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
};
struct Object_142F67AD0_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142F67AD0_8
{
    Object_142F67AD0_8() = default; Object_142F67AD0_8(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
};

void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_000000014154AC60(void*);   // 0x000000014154AC60
void* sub_000000014154C370(void*);   // 0x000000014154C370
// iblis: differs the caller takes 8 bytes
void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F6C840(void*, void*);   // 0x0000000142F6C840
void* sub_0000000142F6C990(void*, void*);   // 0x0000000142F6C990
bool sub_0000000142F6F410(void*);   // 0x0000000142F6F410
void* sub_0000000142F706D0(void*);   // 0x0000000142F706D0
void* sub_000000014301F710(void*);   // 0x000000014301F710
void* sub_00000001441ECD90(void*);   // 0x00000001441ECD90
void* sub_00000001441EF890(void*, int);   // 0x00000001441EF890
void sub_00000001441FB860(float*, float*, float*, float*);   // 0x00000001441FB860

// 0x0000000142F67AD0
void sub_0000000142F67AD0(Object_142F67AD0* pArg1, Object_142F67AD0_7* pArg2)
{
    float aLocal12[] = { 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f };
    float aLocal14[] = { -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f };
    if (sub_000000014119DC20(&pArg1->n28, 0) && !sub_0000000142F6F410(&pArg1->n2D8))
    {
        void* pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg1);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(sub_0000000142F706D0(&pArg1->n2D8) == sub_0000000142B16620(pLocal1), "m_meshBindings.size() == meshes.size()");
        int nLocal2 = 0;
        for (; (void*)(long long)nLocal2 < sub_0000000142F706D0(&pArg1->n2D8); ++nLocal2)
        {
            void* pLocal3 = sub_000000014301F710(((Object_142F67AD0_1*)sub_000000014154A390(pLocal1, (void*)(long long)nLocal2))->p00);
            void* pLocal4 = sub_000000014154AC60(pLocal3);
            void* pLocal5 = &pArg1->n2D8;
            void* pLocal6 = sub_00000001441ECD90(((Object_142F67AD0_2*)sub_0000000142F6C840(pLocal5, (void*)(long long)nLocal2))->p00);
            int nLocal7 = 0;
            for (; (void*)(long long)nLocal7 < sub_000000014154C370(pLocal4); ++nLocal7)
            {
                Object_142F67AD0_3* pLocal8 = (Object_142F67AD0_3*)sub_0000000142F6C990(pLocal4, (void*)(long long)nLocal7);
                int nLocal9 = ((int*)pLocal6)[nLocal7];
                void* pLocal10 = sub_00000001441EF890(sub_0000000142B14EE0(sub_0000000141384520(&pArg1->n28)), nLocal9);
                float aLocal18[] = { ((float*)pLocal10)[0], ((float*)pLocal10)[1], ((float*)pLocal10)[2], ((float*)pLocal10)[4], ((float*)pLocal10)[5], ((float*)pLocal10)[6], ((float*)pLocal10)[8], ((float*)pLocal10)[9], ((float*)pLocal10)[10] };
                float aLocal19[] = { ((float*)pLocal10)[12], ((float*)pLocal10)[13], ((float*)pLocal10)[14] };
                float aLocal13[] = { pLocal8->a08[0], pLocal8->a08[1], pLocal8->a08[2] };
                float aLocal15[] = { pLocal8->a14[0], pLocal8->a14[1], pLocal8->a14[2] };
                sub_00000001441FB860(aLocal19, aLocal18, aLocal13, aLocal15);
                int nLocal11 = 0;
                for (; nLocal11 < 3; ++nLocal11)
                {
                    aLocal12[nLocal11] = ((Object_142F67AD0_4*)sub_00000001405EDAB0((float*)(&aLocal12[nLocal11]), (float*)(&aLocal13[nLocal11])))->f00;
                    aLocal14[nLocal11] = ((Object_142F67AD0_5*)sub_0000000140547790((float*)(&aLocal14[nLocal11]), (float*)(&aLocal15[nLocal11])))->f00;
                }
            }
        }
    }
    Object_142F67AD0_6 tLocal16;
    tLocal16.f00 = aLocal12[0];
    tLocal16.f04 = aLocal12[1];
    tLocal16.f08 = aLocal12[2];
    __stosb((unsigned char*)(&tLocal16.n0C), 0, 4);
    pArg2->n00 = *(__m128*)((char*)&tLocal16 + 0);
    Object_142F67AD0_6 tLocal17;
    tLocal17.f00 = aLocal14[0];
    tLocal17.f04 = aLocal14[1];
    tLocal17.f08 = aLocal14[2];
    __stosb((unsigned char*)(&tLocal17.n0C), 0, 4);
    pArg2->n10 = *(__m128*)((char*)&tLocal17 + 0);
}
