// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140341060(D2AssertSite*, const char*);   // 0x0000000140341060
// iblis: differs the classes the calls show
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140341060(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142D75CF0;
struct Object_142D86390;
struct Object_1430BF0F0_1;
struct Object_142D833F0;
struct Object_142D833F0_1;
struct Object_142D833F0_2;
struct Object_142D833F0_3;
struct Object_142D833F0_5;
struct Object_142D833F0_6;
struct Object_142D833F0_7;
struct Object_142D833F0_8;
struct Object_142D833F0_9;
struct Object_142D833F0_10;
struct Object_142D833F0_11;
struct Object_142D833F0_2;
struct Object_142D833F0_2;
struct Object_142D833F0_14;
struct Object_142D833F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
};
struct Object_142D833F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xA];
    Object_142D833F0_1 t14;             // 0x14
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
};
struct Object_142D833F0_2
{
    Object_142D833F0_2() = default; Object_142D833F0_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_142D833F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB7];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    int n114;                           // 0x114
};
struct Object_142D833F0_5
{
    Object_142D833F0_11* p00;           // 0x00
};
struct Object_142D833F0_6
{
    void* _unk0x00[4];
};
struct Object_142D833F0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D833F0_8
{
    void* p00;                          // 0x00
};
struct Base_142D833F0
{
    char a00[0x20];                     // 0x00
};
struct Interface_142D833F0
{
    char a00[8];                        // 0x00
};
struct Object_142D833F0_9 : Base_142D833F0, Interface_142D833F0
{
};
struct Object_142D833F0_10
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_142D833F0_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D833F0_14
{
    long long _unk0x00[9];
};

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
};
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
// iblis: differs the classes the calls show
extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001410153E0(void*);   // 0x00000001410153E0
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101D930(void*);   // 0x000000014101D930
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000141024630(void*);   // 0x0000000141024630
int sub_00000001412CEE80(void*, int);   // 0x00000001412CEE80
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
void* sub_0000000142D78BA0(Object_142D833F0);   // 0x0000000142D78BA0
// iblis: differs a struct is passed by value
int sub_0000000142D78C20(Object_142D833F0);   // 0x0000000142D78C20
// iblis: differs a struct is passed by value
bool CreateTextureAndView(void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000142D79AC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142D86390(Object_142D86390*);   // 0x0000000142D86390
void sub_0000000142D91110(void*, void*, unsigned int, int, unsigned int);   // 0x0000000142D91110
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the types here are placeholders, and the code is the same
}
void D2UploadMip(void*, void*, Interface_142D833F0*, void*, void*, int, int, Object_142D833F0_1, Object_142D833F0_1);   // 0x00000001430BF0F0
// iblis: differs the classes the calls show
int pmGetRowPitch(unsigned char, int);   // 0x00000001433C83C0
int pmGetImagePitch(unsigned char, int, int);   // 0x00000001433C8410

// 0x0000000142D833F0
void* sub_0000000142D833F0(Object_142D833F0_5* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    Object_142D833F0_3* pLocal1 = (Object_142D833F0_3*)sub_0000000142D86390((Object_142D86390*)g_000000014B01C918);
    Object_142D833F0 tLocal2;
    tLocal2.n00 = 2;
    tLocal2.n04 = sub_0000000141023070(1, 8);
    tLocal2.n08 = 31;
    sub_000000014101D930(&tLocal2.n09);
    tLocal2.t14.n00 = 0;
    tLocal2.t14.n04 = 0;
    tLocal2.t14.n08 = 1;
    tLocal2.n20 = 1;
    tLocal2.n24 = 1;
    tLocal2.n28 = 0;
    __stosb((unsigned char*)(&tLocal2.n2C), 0, 16);
    tLocal2.n3C = 0;
    tLocal2.n3D = 0;
    tLocal2.n3E = 0;
    __stosb((unsigned char*)(&tLocal2.n40), 0, 8);
    sub_000000014101D1C0(&tLocal2.n40);
    tLocal2.n00 = nArg5 > 1 ? (unsigned char)8 : (unsigned char)2;
    tLocal2.n08 = 57;
    Object_142D833F0_1 tLocal3;
    tLocal3.n00 = nArg3;
    tLocal3.n04 = nArg4;
    tLocal3.n08 = nArg5;
    tLocal2.t14 = tLocal3;
    tLocal2.n20 = 1;
    tLocal2.n24 = 1;
    tLocal2.n28 = 0;
    tLocal2.n04 = sub_0000000141023070(sub_0000000141023070(1, 8), 16);
    ((Class_14101EE10*)(&tLocal2.n40))->operator=(pArg2);
#line 2175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT_TEXT_MESSAGE((CreateTextureAndView(&pLocal1->p08, &pLocal1->pF8, &pLocal1->n10, &tLocal2, pArg2, 0, 0) || false), "false", "Failed to create fallback texture!");
    int nRowPitch = pmGetRowPitch(57, nArg3);
    int nSlicePitch = pmGetImagePitch(57, nRowPitch, nArg4);
    unsigned long long nSize = (unsigned long long)(nSlicePitch * nArg5);
    void* pData = _alloca(nSize);
    sub_0000000142D91110(pArg6, pData, nArg3, nArg4, nArg5);
    void* pLocal5 = pArg1->p00;
    Object_142D833F0_6 tLocal6;
    PrismContext::GetThreadLoadingFrameBundle(pLocal5, &tLocal6);
    Object_142D833F0_8* pBundle = (Object_142D833F0_8*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal6));
    if (false)
    {
        sub_00000001410153E0(pBundle);
    }
    Object_142D833F0_1 tLocal7;
    tLocal7.n00 = 0;
    tLocal7.n04 = 0;
    tLocal7.n08 = 0;
    D2UploadMip(pArg1->p00->p10, &((Object_142D833F0_10*)sub_000000014101F830(&tLocal6))->n80, (Object_142D833F0_9*)sub_0000000141024630(pBundle->p00), pLocal1->p08, pData, 0, 0, tLocal7, tLocal2.t14);
    if (false)
    {
        sub_00000001410153E0(pBundle);
    }
    sub_000000014101DBA0(&tLocal6);
    sub_00000001404B6580(&pLocal1->n38, pArg2);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal1, 2);
    sub_00000001412CEE80(&pLocal1->n30, 1);
    sub_00000001412CEE80(&pLocal1->n34, 1);
    sub_0000000142CA14C0(&pLocal1->nF0, pLocal1->pF8);
    pLocal1->p100 = c_str(&pLocal1->n38);
    pLocal1->n110 = tLocal2.n08;
    pLocal1->p108 = sub_0000000142D78BA0(tLocal2);
    pLocal1->n114 = sub_0000000142D78C20(tLocal2);
    return pLocal1;
}
