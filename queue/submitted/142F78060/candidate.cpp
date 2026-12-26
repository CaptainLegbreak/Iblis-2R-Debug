// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141027E40_1;
struct Object_141457010_1;
struct Object_142CC5AA0;
struct Object_142F4A970;
struct Object_142F4A970_1;
struct Object_142F9FC70;
struct Object_142F9FCF0;
struct Object_142F9FD20;
struct Object_142F9FEF0;
struct Object_142F9FF30;
struct Object_142F9FF70;
struct sub_0000000142E6F140_Object;
struct Object_142F78060;
struct Object_142F78060;
struct Object_142F78060_2;
struct Object_142F78060_3;
struct Object_142F78060_4;
struct Object_142F78060_5;
struct Object_142F78060_6;
struct Object_142F78060_7;
struct Object_142F78060_8;
struct Object_142F78060_9;
struct Object_142F78060_10;
struct Object_142F78060_11;
struct Object_142F78060_12;
struct Object_142F78060
{
    long long _unk0x00[8];
};
struct Object_142F78060_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                 // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                // 0x1380
};
struct Object_142F78060_3
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x3F];
    __m128 n1E0;                        // 0x1E0
    void* p1F0;                         // 0x1F0
    float f1F8;                         // 0x1F8
    int n1FC;                           // 0x1FC
    __m128 n200;                        // 0x200
    void* p210;                         // 0x210
    float f218;                         // 0x218
    int n21C;                           // 0x21C
    unsigned char n220;                 // 0x220
    char _unk0x221[0xDF];
    void* p300;                         // 0x300
    void* p308;                         // 0x308
    float f310;                         // 0x310
    int n314;                           // 0x314
    char _unk0x318[0x8];
    unsigned char n320;                 // 0x320
    char _unk0x321[0xF];
    unsigned char n330;                 // 0x330
};
struct Object_142F78060_4
{
    void* p00;                          // 0x00
};
struct Object_142F78060_5
{
    long long _unk0x00[1];
};
struct Object_142F78060_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142F78060_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142F78060_8
{
    float f00;                          // 0x00
};
struct Object_142F78060_9
{
    long long _unk0x00[2];
};
struct Object_142F78060_10
{
    int _unk0x00[3];
};
struct Object_142F78060_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F78060_12
{
    long long n00;                      // 0x00
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
Object_142F78060 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_142F78060_10 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
// iblis: differs it hands back a struct
Object_142F78060_10 sub_0000000141457010(Object_141457010_1*);   // 0x0000000141457010
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CC5AA0(Object_142CC5AA0*);   // 0x0000000142CC5AA0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0
void* sub_0000000142F4A970(Object_142F4A970_1*, Object_142F4A970*);   // 0x0000000142F4A970
float sub_0000000142F4C390(void*);   // 0x0000000142F4C390
int sub_0000000142F4C3D0(void*);   // 0x0000000142F4C3D0
void* sub_0000000142F9FC70(Object_142F9FC70*, void*);   // 0x0000000142F9FC70
float sub_0000000142F9FCF0(Object_142F9FCF0*);   // 0x0000000142F9FCF0
float sub_0000000142F9FD20(Object_142F9FD20*);   // 0x0000000142F9FD20
void* sub_0000000142F9FEF0(void*, Object_142F9FEF0*);   // 0x0000000142F9FEF0
void* sub_0000000142F9FF30(Object_142F9FF30*);   // 0x0000000142F9FF30
void* sub_0000000142F9FF50(void*);   // 0x0000000142F9FF50
void* sub_0000000142F9FF70(Object_142F9FF70*);   // 0x0000000142F9FF70
void* sub_0000000142F9FF90(void*);   // 0x0000000142F9FF90
void* sub_0000000142F9FFB0(void*);   // 0x0000000142F9FFB0

// 0x0000000142F78060
void sub_0000000142F78060(Object_142F78060_2* pArg1, Object_142F78060_3* pArg2)
{
    void* mainCamera = sub_0000000142B837F0(sub_0000000142B78350());
#line 1807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shadow_pass.cpp"
    D2_ASSERT_TEXT(mainCamera, "mainCamera");
    Object_142F78060 tLocal2;
    tLocal2 = *(Object_142F78060*)sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)mainCamera);
    *(Object_142F78060*)(&pArg2->nE0) = sub_0000000141027E40(sub_0000000142F9FFB0(&pArg1->n00), (Object_141027E40_1*)(&tLocal2));
    *(Object_142F78060*)(&pArg2->n120) = sub_0000000141027E40(sub_0000000142F9FFB0(&pArg1->n290), (Object_141027E40_1*)(&tLocal2));
    *(Object_142F78060*)(&pArg2->n160) = *(Object_142F78060*)sub_0000000142F9FF90(&pArg1->n00);
    *(Object_142F78060*)(&pArg2->n1A0) = *(Object_142F78060*)sub_0000000142F9FF90(&pArg1->n290);
    pArg2->f1F8 = sub_0000000142F4C390(&pArg1->n00);
    *(Object_142F78060_5*)&pArg2->p1F0 = *(Object_142F78060_5*)&((Object_142F78060_4*)sub_0000000142F9FF70((Object_142F9FF70*)(&pArg1->n00)))->p00;
    pArg2->f218 = sub_0000000142F4C390(&pArg1->n290);
    *(Object_142F78060_5*)&pArg2->p210 = *(Object_142F78060_5*)&((Object_142F78060_4*)sub_0000000142F9FF70((Object_142F9FF70*)(&pArg1->n290)))->p00;
    Object_142F78060_6 tLocal3;
    tLocal3.f00 = sub_0000000142F9FCF0((Object_142F9FCF0*)(&pArg1->n1380)) * 1.5f;
    tLocal3.f04 = sub_0000000142F9FCF0((Object_142F9FCF0*)(&pArg1->n1380)) * 0.5f;
    pArg2->p300 = (void*)(*(long long*)((char*)&tLocal3 + 0));
    Object_142F78060_7 tLocal4;
    tLocal4.f00 = sub_0000000142F9FD20((Object_142F9FD20*)(&pArg1->n570)) * 1.5f;
    tLocal4.f04 = sub_0000000142F9FD20((Object_142F9FD20*)(&pArg1->n570)) * 0.5f;
    pArg2->p308 = (void*)(*(long long*)((char*)&tLocal4 + 0));
    void* pLocal5 = &pArg1->n290;
    void* pLocal6;
    pArg2->f310 = ((Object_142F78060_8*)sub_0000000142F4A970((Object_142F4A970_1*)pLocal5, (Object_142F4A970*)(&pLocal6)))->f00;
    pArg2->n314 = sub_0000000142CAAB00(sub_0000000142CC5AA0((Object_142CC5AA0*)(&pArg1->n290)));
    void* pLocal7 = &pArg1->n290;
    Object_142F78060_9 tLocal9;
    void* pLocal8 = sub_0000000142F9FC70((Object_142F9FC70*)pLocal7, &tLocal9);
    void* pLocal10 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)mainCamera);
    *(Object_142F78060_10*)(&pArg2->n220) = sub_0000000141457010((Object_141457010_1*)&(const Object_142F78060_10&)sub_00000001414507C0(pLocal10, pLocal8));
    *(Object_142F78060_10*)(&pArg2->n330) = *(Object_142F78060_10*)sub_0000000142F9FF50(&pArg1->n00);
    *(Object_142F78060_10*)(&pArg2->n320) = *(Object_142F78060_10*)sub_0000000142F9FF30((Object_142F9FF30*)(&pArg1->n00));
    pArg2->n1FC = sub_0000000142F4C3D0(pArg1);
    void* pLocal11 = pArg1;
    Object_142F78060_11 tLocal12;
    sub_0000000142F9FEF0(pLocal11, (Object_142F9FEF0*)(&tLocal12));
    __m128 nLocal13 = bcVecSet((float)tLocal12.n00, (float)tLocal12.n04, 1.0f / (float)tLocal12.n00, 1.0f / (float)tLocal12.n04);
    pArg2->n1E0 = nLocal13;
    pArg2->n21C = sub_0000000142F4C3D0(pArg1);
    void* pLocal14 = &pArg1->n290;
    void* pLocal15;
    *(long long*)((char*)&tLocal12 + 0) = ((Object_142F78060_12*)sub_0000000142F9FEF0(pLocal14, (Object_142F9FEF0*)(&pLocal15)))->n00;
    __m128 nLocal16 = bcVecSet((float)tLocal12.n00, (float)tLocal12.n04, 1.0f / (float)tLocal12.n00, 1.0f / (float)tLocal12.n04);
    pArg2->n200 = nLocal16;
}
