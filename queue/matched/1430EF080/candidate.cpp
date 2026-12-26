// iblis: std:c++17
#include "D2Assert.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1410249B0;
struct Object_1430F02D0;
struct Object_1430F02D0_25;
struct Object_1430F0CB0_1;
struct Object_1430F0CB0_2;
struct Object_1430F2680;
struct Object_1430F2730;
struct Object_1430F2F90;
struct TextureCache;
struct Object_1430EF080;
struct Object_1430EF080_1;
struct Object_1430EF080_2;
struct Object_1430EF080_3;
struct Object_1430EF080_4;
struct Object_1430EF080_5;
struct Object_1430EF080_6;
struct Object_1430EF080_7;
struct Object_1430EF080_8;
struct Object_1430EF080_9;
struct Object_1430EF080_10;
struct Object_1430EF080_10
{
    long long _unk0x00[1];
};
struct Object_1430EF080
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1650];
    Object_1430EF080_10 a1668[10];
    void* p16B8;                        // 0x16B8
    void* p16C0;                        // 0x16C0
    void* p16C8;                        // 0x16C8
    char _unk0x16D0[0x20];
    int n16F0;                          // 0x16F0
    char _unk0x16F4[0x4];
    unsigned char n16F8;                // 0x16F8
};
struct Object_1430EF080_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_1430EF080_2
{
    long long _unk0x00[64];
};
struct Object_1430EF080_3
{
    long long _unk0x00[1472];
};
struct Object_1430EF080_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1430EF080_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1430EF080_6
{
    void* _unk0x00[64];
};
struct Object_1430EF080_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430EF080_8
{
    void* _unk0x00[2];
};
struct Object_1430EF080_9
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Interface_1430EF080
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void* vf29(void*, void*, void*);
};

struct D2Array_1430F27B0
{
    void*& operator[](unsigned long long);   // 0x00000001430F27B0
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
void* sub_000000014038F960();   // 0x000000014038F960
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_0000000142D65100(void**, void**, int);   // 0x0000000142D65100
void* FindOrLoadTextureArray(TextureCache*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000142D77A10
// iblis: differs the caller passes 1 byte
void sub_00000001430EFFC0(void*, void*, void*);   // 0x00000001430EFFC0
void sub_00000001430F02D0(Object_1430F02D0*, void*, Object_1430F02D0_25*, int);   // 0x00000001430F02D0
void sub_00000001430F0CB0(Object_1430F0CB0_2*, Object_1430F0CB0_1*);   // 0x00000001430F0CB0
void sub_00000001430F2480(void*, void*, void*, unsigned char);   // 0x00000001430F2480
void sub_00000001430F2500(void*, void*, void*, unsigned char);   // 0x00000001430F2500
void* sub_00000001430F2680(Object_1430F2680*);   // 0x00000001430F2680
void sub_00000001430F2730(Object_1430F2730*);   // 0x00000001430F2730
void* sub_00000001430F2F60(void*);   // 0x00000001430F2F60
void* sub_00000001430F2F70(void*);   // 0x00000001430F2F70
void* sub_00000001430F2F80(void*);   // 0x00000001430F2F80
void* sub_00000001430F2F90(Object_1430F2F90*);   // 0x00000001430F2F90
void* sub_00000001430F2FB0(void*);   // 0x00000001430F2FB0
void* sub_00000001430F2FD0(void*);   // 0x00000001430F2FD0

// 0x00000001430EF080
void sub_00000001430EF080(Object_1430EF080* pArg1, void* pArg2, Object_1430EF080_7* pArg3, Object_1430EF080_9* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    pArg1->p08 = pArg5;
    pArg1->p16B8 = pArg6;
    pArg1->p10 = pArg7;
    pArg1->p16C0 = pArg8;
    pArg1->p16C8 = pArg9;
    pArg1->n16F0 = ((Object_1430EF080_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n38;
    sub_00000001430EFFC0(pArg1, pArg3, pArg1->p16B8);
    sub_00000001430F02D0((Object_1430F02D0*)pArg1, pArg3, (Object_1430F02D0_25*)pArg4, pArg1->n16F0);
    Object_1430EF080_2 tLocal2;
    void* pLocal1 = sub_00000001430F2FB0(&tLocal2);
    void* pLocal3 = sub_00000001430F2F80(&tLocal2);
    sub_0000000142D65100((void**)pLocal3, (void**)pLocal1, 0);
    Object_1430EF080_3 tLocal4;
    sub_00000001430F2680((Object_1430F2680*)(&tLocal4));
    Object_1430EF080_4 tLocal6 = {};
    unsigned char nLocal5 = tLocal6.n00;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8 = nLocal7;
    void* pLocal9 = sub_00000001430F2F70(&tLocal4);
    void* pLocal10 = sub_00000001430F2FB0(&tLocal2);
    void* pLocal11 = sub_00000001430F2F80(&tLocal2);
    sub_00000001430F2500(pLocal11, pLocal10, pLocal9, nLocal8);
    Object_1430EF080_5 tLocal13 = {};
    unsigned char nLocal12 = tLocal13.n00;
    unsigned char nLocal14 = nLocal12;
    unsigned char nLocal15 = nLocal14;
    Object_1430EF080_6 tLocal17;
    void* pLocal16 = sub_00000001430F2F60(&tLocal17);
    void* pLocal18 = sub_00000001430F2F90((Object_1430F2F90*)(&tLocal4));
    void* pLocal19 = sub_00000001430F2F70(&tLocal4);
    sub_00000001430F2480(pLocal19, pLocal18, pLocal16, nLocal15);
    void* pLocal20 = sub_000000014038F960();
    int nLocal21 = sub_00000001403D26B0(sub_00000001430F2FD0(&tLocal17));
    void* pLocal22 = &((D2Array_1430F27B0*)(&tLocal17))->operator[](0);
    void* pLocal23;
    (*((Class_1412CFB90*)(&pArg1->n16F8)) = FindOrLoadTextureArray((TextureCache*)pLocal20, &pLocal23, (void*)"Blue Noise", pLocal22, nLocal21, 1, 0));
    ((Temp_1410668D0*)(&pLocal23))->Temp_1410668D0::~Temp_1410668D0();
    unsigned int nLocal24 = 0;
    for (; nLocal24 < 10; ++nLocal24)
    {
        Object_1430EF080_8 tLocal25;
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
        D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_1430EF080*)pArg3->p10)->vf29(&tLocal25, &pArg4->n260, &pArg1->a1668[nLocal24])) || false), "false");
    }
    sub_00000001430F0CB0((Object_1430F0CB0_2*)pArg1, (Object_1430F0CB0_1*)pArg3);
    sub_00000001430F2730((Object_1430F2730*)(&tLocal4));
}
