// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_142F9EDB0;
struct Element_142F9EE20;
struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430AE8C0_2;
struct Object_14379B630_2;
struct sub_0000000142E6F140_Object;
struct sub_0000000142EF6520_Object;
struct Object_142F737E0;
struct Object_142F737E0_1;
struct Object_142F737E0_2;
struct Object_142F737E0_3;
struct Object_142F737E0_4;
struct Object_142F737E0_4;
struct Object_142F737E0_6;
struct Object_142F737E0_7;
struct Object_142F737E0_8;
struct Object_142F737E0_9;
struct Object_142F737E0_10;
struct Object_142F737E0_11;
struct Object_142F737E0_12;
struct Object_142F737E0_4;
struct Object_142F737E0_14;
struct Object_142F737E0_4;
struct Object_142F737E0_16;
struct Object_142F737E0_4;
struct Object_142F737E0_18;
struct Object_142F737E0_19;
struct Object_142F737E0_18;
struct Object_142F737E0_21;
struct Object_142F737E0_22;
struct Object_142F737E0_22;
struct Object_142F737E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4BF];
    int n4D0;                           // 0x4D0
    char _unk0x4D4[0x4];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0x1BF];
    unsigned char n698;                 // 0x698
    char _unk0x699[0x17];
    int n6B0;                           // 0x6B0
    int n6B4;                           // 0x6B4
    char _unk0x6B8[0x1D8];
    unsigned char n890;                 // 0x890
};
struct Object_142F737E0_1
{
    void* _unk0x00[2];
};
struct Object_142F737E0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142F737E0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142F737E0_4
{
    long long _unk0x00[8];
};
struct Object_142F737E0_6
{
    long long _unk0x00[62];
};
struct Object_142F737E0_7
{
    void* p00;                          // 0x00
};
struct Object_142F737E0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    int nC0;                            // 0xC0
    char _unk0xC4[0x54];
    unsigned char n118;                 // 0x118
};
struct Object_142F737E0_9
{
    void* _unk0x00[2];
};
struct Object_142F737E0_10
{
    void* _unk0x00[2];
};
struct Object_142F737E0_11
{
    void* _unk0x00[2];
};
struct Object_142F737E0_12
{
    void* _unk0x00[8];
};
struct Object_142F737E0_14
{
    void* _unk0x00[8];
};
struct Object_142F737E0_16
{
    void* _unk0x00[8];
};
struct Object_142F737E0_18
{
    void* _unk0x00[3];
};
struct Object_142F737E0_19
{
    void* _unk0x00[3];
};
struct Object_142F737E0_21
{
    void* _unk0x00[2];
};
struct Object_142F737E0_22
{
    void* _unk0x00[2];
};

struct Array_142F9EDB0
{
    Element_142F9EDB0& operator[](unsigned long long);   // 0x0000000142F9EDB0
    void* _unk0x00[1];
};
struct Array_142F9EE20
{
    Element_142F9EE20& operator[](unsigned long long);   // 0x0000000142F9EE20
    void* _unk0x00[1];
};
extern char g_0000000147B7C408[];   // 0x0000000147B7C408
extern char g_0000000147B8BB80[];   // 0x0000000147B8BB80
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0
void* sub_0000000142E75E50(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E75E50
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
namespace SpotLightShadows { 
void DrawStaticShadowMaps(void*, void*, void*);   // 0x0000000142F74C40
// iblis: differs the object is seen here through a placeholder type of this unit
}
namespace SpotLightShadows { 
void CopyMaps(void*, void*, void*);   // 0x0000000142F75150
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_0000000142F83C20(void*, void*);   // 0x0000000142F83C20
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430AE8C0(Object_1430AE8C0_2*, void*);   // 0x00000001430AE8C0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

namespace SpotLightShadows {

struct Frame_142F737E0_1
{
    void* mainCamera;
    void* pLocal29;
    void* pLocal34;
    void* pLocal2;
    void* pLocal4;
    void* pLocal3;
    void* pLocal5;
    Object_142F737E0_3* pLocal6;
    void* pLocal11;
    void* pLocal14;
    void* pLocal15;
    void* pLocal17;
    void* pLocal7;
    void* pLocal24;
    void* pLocal25;
    void* pLocal26;
    void* pLocal31;
    void* pLocal32;
    void* pLocal36;
    void* pLocal33;
    void* pLocal37;
    void* pLocal38;
    void* pLocal39;
    void* pLocal42;
    void* pLocal45;
    void* pLocal47;
    void* pLocal46;
    char _unk27[8];
    Object_142F737E0_22 tLocal44;
    Object_142F737E0_1 tLocal1;
    Object_142F737E0_18 tLocal41;
    Object_142F737E0_9 tLocal16;
    Object_142F737E0_10 tLocal18;
    Object_142F737E0_11 tLocal19;
    Object_142F737E0_21 tLocal43;
    Object_142F737E0_19 tLocal40;
    Object_142F737E0_12 tLocal20;
    Object_142F737E0_14 tLocal22;
    Object_142F737E0_16 tLocal27;
};

#define mainCamera tFrame1.mainCamera
// 0x0000000142F737E0
void sub_0000000142F737E0(Object_142F737E0* pArg1, Object_142F737E0_2* pArg2, void* pArg3)
{
    Frame_142F737E0_1 tFrame1;
    SpotLightShadows::DrawStaticShadowMaps(pArg1, pArg2, pArg3);
    SpotLightShadows::CopyMaps(pArg1, pArg2, &pArg1->n4D8);
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal1), g_0000000147B8BB80, 1);
    tFrame1.pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(tFrame1.pLocal2, -1, "SpotLights");
    tFrame1.pLocal3 = sub_0000000142EF8B50();
    tFrame1.pLocal4 = pArg2->p00;
    sub_0000000142EF9590(tFrame1.pLocal3, tFrame1.pLocal4, (void*)"SpotLights", 0, 0);
    tFrame1.pLocal5 = &pArg1->n4D8;
    sub_00000001430C1AF0(tFrame1.pLocal5, pArg2, 9);
    tFrame1.pLocal6 = (Object_142F737E0_3*)sub_00000001430AE8C0((Object_1430AE8C0_2*)pArg2, g_0000000147B7C408);
    tFrame1.pLocal7 = tFrame1.pLocal6->p08;
    mainCamera = sub_0000000142B837F0(sub_0000000142B78350());
#line 944 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shadow_pass.cpp"
    D2_ASSERT_TEXT(mainCamera, "mainCamera");
    Object_142F737E0_4 tLocal9;
    tLocal9 = *(Object_142F737E0_4*)sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)mainCamera);
    int nLocal10 = 0;
    for (; nLocal10 < pArg1->n4D0; ++nLocal10)
    {
        tFrame1.pLocal11 = &pArg1->n10;
        Object_142F737E0_8* pLocal12 = (Object_142F737E0_8*)&((Array_142F9EDB0*)tFrame1.pLocal11)->operator[]((long long)nLocal10);
        Object_142F737E0_6 tLocal13;
        sub_000000014101D2E0((Object_14101D2E0*)(&tLocal13));
        tFrame1.pLocal14 = &pArg1->n698;
        tFrame1.pLocal15 = sub_0000000142E81080((Object_142E81080*)(&tLocal13), &tFrame1.tLocal16, ((Object_142F737E0_7*)sub_0000000142F9EF40(tFrame1.pLocal14, (void*)(long long)pLocal12->nC0))->p00);
        tFrame1.pLocal17 = sub_0000000142F9FE40(tFrame1.pLocal15, &tFrame1.tLocal18);
        sub_0000000142E81520(tFrame1.pLocal17, &tFrame1.tLocal19);
        Object_142F737E0_4 tLocal21;
        tLocal21 = *(Object_142F737E0_4*)sub_0000000141027E40(&tFrame1.tLocal20, &pArg1->n890, &pLocal12->n80);
        Object_142F737E0_4 tLocal23;
        tLocal23 = *(Object_142F737E0_4*)sub_0000000141027E40(&tFrame1.tLocal22, &tLocal21, &tLocal9);
        tFrame1.pLocal24 = tFrame1.pLocal7;
        *(Object_142F737E0_4*)&((Array_142F9EE20*)tFrame1.pLocal24)->operator[]((long long)pLocal12->nC0) = tLocal23;
        tFrame1.pLocal25 = pArg2->p00;
        sub_0000000142EF4E30(tFrame1.pLocal25, -1, "SpotLight");
        tFrame1.pLocal26 = pArg2->p00;
        sub_0000000142EF64C0((Object_142EF64C0*)tFrame1.pLocal26, &tLocal13);
        Object_142F737E0_4 tLocal28;
        tLocal28 = *(Object_142F737E0_4*)bcInverse44((Object_14379B630_2*)(&tFrame1.tLocal27), &pLocal12->n00);
        *(int*)((char*)&tFrame1.pLocal29 + 0) = pArg1->n6B0;
        (*(int*)((char*)&tFrame1.pLocal29 + 4)) = pArg1->n6B4;
        tFrame1.pLocal31 = tFrame1.pLocal29;
        tFrame1.pLocal32 = tFrame1.pLocal31;
        tFrame1.pLocal33 = tFrame1.pLocal32;
        *(int*)((char*)&tFrame1.pLocal34 + 0) = pArg1->n6B0;
        (*(int*)((char*)&tFrame1.pLocal34 + 4)) = pArg1->n6B4;
        tFrame1.pLocal36 = tFrame1.pLocal34;
        tFrame1.pLocal37 = tFrame1.pLocal36;
        tFrame1.pLocal38 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg3);
        tFrame1.pLocal39 = pArg2->p10;
        tFrame1.tLocal41 = *(Object_142F737E0_18*)sub_0000000142E75E50(&tFrame1.tLocal40, tFrame1.pLocal39, tFrame1.pLocal38, &pLocal12->n00, &pLocal12->n40, &pLocal12->n80, &pLocal12->n80, &tLocal28, tFrame1.pLocal37, tFrame1.pLocal33, 0);
        sub_0000000142E76B10(pArg2->p00, (Object_142E76B10*)(&tFrame1.tLocal41));
        tFrame1.pLocal42 = &tFrame1.tLocal43;
        tFrame1.tLocal44 = *(Object_142F737E0_22*)sub_0000000142F83C20(tFrame1.pLocal42, &pLocal12->n118);
        SubmitDrawCalls((void**)pArg2, &tFrame1.tLocal44, (void*)65536);
        sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg2->p00);
        sub_0000000142EF4D80(pArg2->p00);
    }
    tFrame1.pLocal45 = &pArg1->n4D8;
    sub_00000001430C1AF0(tFrame1.pLocal45, pArg2, 1);
    tFrame1.pLocal46 = sub_0000000142EF8B50();
    tFrame1.pLocal47 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)tFrame1.pLocal46, (Object_142EF9930*)tFrame1.pLocal47);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tFrame1.tLocal1);
}
}
