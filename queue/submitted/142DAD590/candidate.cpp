// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct Object_1413AE200;
struct Object_1413AE6E0;
struct Object_142FD93F0;
struct Object_142FD93F0_1;
struct Object_143001A60;
struct Object_142DAD590;
struct Object_142DAD590_1;
struct Object_142DAD590_2;
struct Object_142DAD590_3;
struct Object_142DAD590_4;
struct Object_142DAD590_5;
struct Object_142DAD590
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x2F];
    __m128 n180;                        // 0x180
};
struct Object_142DAD590_1
{
    void* p00;                          // 0x00
};
struct Object_142DAD590_2
{
    long long _unk0x00[8];
};
struct Object_142DAD590_3
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    unsigned char n60;                  // 0x60
};
struct Object_142DAD590_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142DAD590_5
{
    void* p00;                          // 0x00
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
float bcGetY(void*);   // 0x000000014046D1F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
bool sub_0000000142BC6F40(void*, void*);   // 0x0000000142BC6F40
unsigned char sub_0000000142FD93F0(Object_142FD93F0*, void*, Object_142FD93F0_1*);   // 0x0000000142FD93F0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60

// 0x0000000142DAD590
void sub_0000000142DAD590(Object_142DAD590_1* pArg1, int nArg2, void* pArg3, Object_142DAD590_5* pArg4, Object_142DAD590_3* pArg5)
{
    Object_142DAD590 tLocal1;
    tLocal1.f00 = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 12);
    if (sub_00000001413AE6E0((Object_1413AE6E0*)pArg3))
    {
        tLocal1.p28 = pArg1->p00;
        int nLocal2 = sub_00000001413AE200((Object_1413AE200*)pArg3);
        *(Object_142DAD590_2*)(&tLocal1.n110) = *(Object_142DAD590_2*)sub_00000001406E8540((D2Record141374A40Strc*)sub_00000001410EEA60(tLocal1.p28, nLocal2));
        tLocal1.p30 = &pArg5->n60;
        sub_0000000141450FE0(tLocal1.p30, &tLocal1.n18);
#line 1645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_000000014106B340(&tLocal1.n18), "targetSkeleton", "Target skeleton is invalid!");
        tLocal1.p38 = pArg1->p00;
        int nLocal3 = sub_00000001413AE200((Object_1413AE200*)pArg3);
#line 1646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(sub_0000000142BC6F40(sub_000000014124E790(tLocal1.p38, nLocal3), &tLocal1.n18), "registry->get<SkeletonComponent>(transform.GetParentEntity()).skeletonInstance == targetSkeleton", "Cached skeleton doesn't belong to parent entity.");
        tLocal1.p40 = sub_0000000141384520(&tLocal1.n18);
        int nLocal4 = pArg5->n00;
        sub_0000000143001A60(tLocal1.p40, (Object_143001A60*)(&tLocal1.nD0), nLocal4);
        *(Object_142DAD590_2*)(&tLocal1.n150) = *(Object_142DAD590_2*)sub_0000000141027E40(&tLocal1.n80, &tLocal1.n110, &tLocal1.nD0);
        *(__m128*)((char*)&tLocal1 + 0) = tLocal1.n180;
        sub_0000000141066BE0(&tLocal1.n18);
    }
    else
    {
        *(__m128*)((char*)&tLocal1 + 0) = ((Object_142DAD590_4*)sub_0000000141024840(pArg3))->n30;
    }
    tLocal1.n50 = *(__m128*)((char*)&tLocal1 + 0);
    tLocal1.fC0 = bcGetX(&tLocal1.n50);
    tLocal1.n60 = *(__m128*)((char*)&tLocal1 + 0);
    tLocal1.fC4 = bcGetY(&tLocal1.n60);
    tLocal1.n70 = *(__m128*)((char*)&tLocal1 + 0);
    tLocal1.fC8 = bcGetZ(&tLocal1.n70);
    tLocal1.p48 = pArg4->p00;
    unsigned char nLocal5;
    sub_00000001412A8020(&tLocal1.n10, (void*)"TargetBone", Allocator_143E5C680(&nLocal5));
    sub_0000000142FD93F0((Object_142FD93F0*)tLocal1.p48, &tLocal1.n10, (Object_142FD93F0_1*)(&tLocal1.fC0));
    sub_00000001412C57E0(&tLocal1.n10);
}
