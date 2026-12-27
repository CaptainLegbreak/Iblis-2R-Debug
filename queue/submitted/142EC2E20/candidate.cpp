// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record141374A40Strc;
struct Object_141027E40_1;
struct Object_142EC2E20;
struct Object_142EC2E20_1;
struct Object_142EC2E20_2;
struct Object_142EC2E20;
struct Object_142EC2E20_4;
struct Object_142EC2E20;
struct Object_142EC2E20_6;
struct Object_142EC2E20_7;
struct Object_142EC2E20_8;
struct Object_142EC2E20;
struct Object_142EC2E20_10;
struct Object_142EC2E20_11;
struct Object_142EC2E20_12;
struct Object_142EC2E20_13;
struct Object_142EC2E20_14;
struct Object_142EC2E20_15;
struct Object_142EC2E20_16;
struct Object_142EC2E20;
struct Object_142EC2E20_12;
struct Object_142EC2E20_19;
struct Object_142EC2E20_12;
struct Object_142EC2E20
{
    long long _unk0x00[8];
};
struct Object_142EC2E20_1
{
    void* _unk0x00[8];
};
struct Object_142EC2E20_2
{
    __m128 n00;                         // 0x00
};
struct Object_142EC2E20_4
{
    void* _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_142EC2E20_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_142EC2E20_7
{
    long long _unk0x00[8];
};
struct Object_142EC2E20_8
{
    void* _unk0x00[8];
};
struct Object_142EC2E20_10
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
};
struct Object_142EC2E20_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EC2E20_12
{
    int _unk0x00[3];
};
struct Object_142EC2E20_13
{
    int _unk0x00[41];
};
struct Object_142EC2E20_14
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142EC2E20_15
{
    long long _unk0x00[8];
};
struct Object_142EC2E20_16
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[7];
};
struct Object_142EC2E20_19
{
    void* _unk0x00[2];
};

extern __m128 g_0000000147ADC350;   // 0x0000000147ADC350
void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141027E40(void*, void*, Object_141027E40_1*);   // 0x0000000141027E40
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413D5780(void*, __m128, __m128);   // 0x00000001413D5780
// iblis: differs a struct is passed by value
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142EB9160(void*);   // 0x0000000142EB9160
void* sub_0000000142EC9AA0(void*, int);   // 0x0000000142EC9AA0
void* sub_0000000142EC9B00(void*, int);   // 0x0000000142EC9B00
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0
void* sub_00000001441EF890(void*, int);   // 0x00000001441EF890

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142EC2E20
void sub_0000000142EC2E20(void* pArg1, void* pArg2, int nArg3, Object_142EC2E20_2* pArg4)
{
    if (sub_0000000141049250(&nArg3, (void*)"") || !sub_0000000141409650(pArg2, nArg3))
    {
        return;
    }
    void* pLocal1 = sub_0000000142EC9B00(pArg2, nArg3);
    void* pLocal2 = sub_0000000142EC9AA0(pArg2, nArg3);
    if (pLocal2 && pLocal1)
    {
        Object_142EC2E20_1 tLocal3;
        Object_142EC2E20 tLocal4;
        tLocal4 = *(Object_142EC2E20*)sub_00000001413D5780(&tLocal3, pArg4->n00, g_0000000147ADC350);
        Object_142EC2E20 tLocal6;
        Object_142EC2E20_4 tLocal5;
        tLocal6 = *(Object_142EC2E20*)sub_0000000141027E40(&tLocal5, sub_00000001406E8540((D2Record141374A40Strc*)pLocal1), (Object_141027E40_1*)(&tLocal4));
        void* pLocal7 = pLocal2;
        if (sub_000000014119DC20(pLocal7, 0))
        {
            void* grannyModelInstance = sub_0000000142EB9160(sub_0000000141384520(pLocal7));
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_manager.cpp"
            D2_ASSERT_TEXT(grannyModelInstance, "grannyModelInstance");
            Object_142EC2E20_6* pLocal9 = (Object_142EC2E20_6*)sub_00000001441EE8A0(grannyModelInstance);
            if (pLocal9)
            {
                void* grannyWorldPose = sub_0000000142B14EE0(sub_0000000141384520(pLocal7));
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_manager.cpp"
                D2_ASSERT_TEXT(grannyWorldPose, "grannyWorldPose");
                int nLocal11 = 0;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal12 = sub_00000001441EF890(grannyWorldPose, nLocal11);
                    Object_142EC2E20_7 tLocal13;
                    memcpy(&tLocal13, pLocal12, 64);
                    Object_142EC2E20_8 tLocal14;
                    Object_142EC2E20 tLocal15;
                    tLocal15 = *(Object_142EC2E20*)sub_0000000141027E40(&tLocal14, &tLocal6, (Object_141027E40_1*)(&tLocal13));
                    *(Object_142EC2E20*)(&tLocal13) = tLocal15;
                    Object_142EC2E20_10 tLocal16;
                    tLocal16.f00 = 0.0500000007f;
                    Object_142EC2E20_11 tLocal17;
                    tLocal17.f00 = 0.0f;
                    tLocal17.f04 = 0.0f;
                    tLocal17.f08 = 1.0f;
                    *(Object_142EC2E20_12*)(&tLocal16.n04) = *(Object_142EC2E20_12*)(&tLocal17);
                    void* pLocal18 = sub_0000000142B78350();
                    sub_00000001406D30F0(pLocal18, &tLocal13, &tLocal16, 1);
                    Object_142EC2E20_14* pLocal19 = (Object_142EC2E20_14*)((Object_142EC2E20_13*)pLocal9->p0C + nLocal11);
                    if (pLocal19->n08 >= 0 && pLocal19->n08 < pLocal9->n08)
                    {
                        void* pLocal20 = sub_00000001441EF890(grannyWorldPose, pLocal19->n08);
                        Object_142EC2E20_15 tLocal21;
                        memcpy(&tLocal21, pLocal20, 64);
                        Object_142EC2E20 tLocal23;
                        Object_142EC2E20_16 tLocal22;
                        tLocal23 = *(Object_142EC2E20*)sub_0000000141027E40(&tLocal22.n10, &tLocal6, (Object_141027E40_1*)(&tLocal21));
                        *(Object_142EC2E20*)(&tLocal21) = tLocal23;
                        Object_142EC2E20_12 tLocal24;
                        tLocal24 = *(Object_142EC2E20_12*)sub_00000001413D58D0(&tLocal22, &tLocal13, (void*)"");
                        Object_142EC2E20_19 tLocal25;
                        Object_142EC2E20_12 tLocal26;
                        tLocal26 = *(Object_142EC2E20_12*)sub_00000001413D58D0(&tLocal25, &tLocal21, (void*)"");
                        *(Object_142EC2E20_12*)(&tLocal16.n10) = tLocal24;
                        *(Object_142EC2E20_12*)(&tLocal16.n1C) = tLocal26;
                        tLocal16.f28 = 0.0f;
                        tLocal16.f2C = 1.0f;
                        tLocal16.f30 = 0.0f;
                        void* pLocal27 = sub_0000000142B78350();
                        sub_00000001410CA410(pLocal27, g_000000014826EF50, &tLocal16.n10, 1);
                    }
                }
            }
        }
    }
}
