// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101C980;
struct Object_141009CB0;
struct Object_141009CB0_1;
struct Object_141009CB0_2;
struct Object_141009CB0_3;
struct Object_141009CB0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_141009CB0
{
    void* p00;                          // 0x00
    Object_141009CB0_1 a08[8];
    char _unk0x48[0x4];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x1];
    int n50;                            // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    unsigned char n63;                  // 0x63
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
    unsigned char n68;                  // 0x68
    unsigned char n69;                  // 0x69
    unsigned char n6A;                  // 0x6A
    unsigned char n6B;                  // 0x6B
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    unsigned char n6E;                  // 0x6E
    char _unk0x6F[0x1];
    int n70;                            // 0x70
    unsigned char a74[8];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    char _unk0x7E[0x2];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                          // 0xE0
    int nE8;                            // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                  // 0xF0
    unsigned char nF1;                  // 0xF1
    char _unk0xF2[0xE];
};
struct Object_141009CB0_2
{
    void* p00;                          // 0x00
};
struct Object_141009CB0_3
{
    void* _unk0x00[2];
};
struct Interface_141009CB0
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76(void*, void*, void*);
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85(void*);
};

extern void* g_000000014A96B790[];   // 0x000000014A96B790
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101C980(Object_14101C980*);   // 0x000000014101C980
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_000000014142FA30(int);   // 0x000000014142FA30
void* sub_000000014142FAC0(int);   // 0x000000014142FAC0
int sub_000000014142FB50(int);   // 0x000000014142FB50

struct Fld_10 { char pad[10]; char f; };

// 0x0000000141009CB0
void sub_0000000141009CB0(void* pArg1, Object_141009CB0_2* pArg2, void* pArg3, int nArg4, unsigned char nArg5, int nArg6, void* pArg7)
{
    Object_141009CB0 tLocal1;
    tLocal1.p00 = 0;
    *(unsigned char*)((char*)&tLocal1 + 8) = 0;
    *(unsigned char*)((char*)&tLocal1 + 9) = 0;
    __stosb((unsigned char*)((char*)&tLocal1 + 10), 0, 64);
    VectorConstructorIterator((long long)((void*)&((Fld_10*)&tLocal1)->f), 8, 8, (void(*)(void*))sub_000000014101C980);
    tLocal1.n4C = 0;
    tLocal1.n4D = 2;
    tLocal1.n4E = 1;
    tLocal1.n50 = 0;
    tLocal1.f54 = 0.0f;
    tLocal1.f58 = 0.0f;
    tLocal1.n5C = 0;
    tLocal1.n60 = 1;
    tLocal1.n61 = 1;
    tLocal1.n62 = 4;
    tLocal1.n63 = 0;
    tLocal1.n64 = 0;
    tLocal1.n65 = 255;
    tLocal1.n66 = 255;
    tLocal1.n67 = 7;
    tLocal1.n68 = 0;
    tLocal1.n69 = 0;
    tLocal1.n6A = 0;
    tLocal1.n6B = 7;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    tLocal1.n6E = 0;
    tLocal1.n70 = 0;
    __stosb((unsigned char*)((char*)&tLocal1 + 116), 0, 8);
    tLocal1.n7C = 0;
    tLocal1.n7D = 0;
    __stosb((unsigned char*)(&tLocal1.n80), 0, 8);
    sub_000000014101D1C0(&tLocal1.n80);
    tLocal1.p88 = 0;
    tLocal1.p90 = 0;
    tLocal1.p98 = 0;
    tLocal1.pA0 = 0;
    tLocal1.pA8 = 0;
    tLocal1.nB0 = 0;
    tLocal1.pB8 = 0;
    tLocal1.nC0 = 3;
    tLocal1.nC4 = 0;
    tLocal1.nC8 = 0;
    tLocal1.pD0 = 0;
    tLocal1.nD8 = 0;
    tLocal1.pE0 = 0;
    tLocal1.nE8 = -1;
    tLocal1.nF0 = 0;
    tLocal1.nF1 = 0;
    void* pLocal2 = (void*)((long long*)g_000000014A96B790)[sub_000000014142FB50(nArg4)];
    tLocal1.pB8 = &pLocal2;
    tLocal1.nB0 = 1;
    tLocal1.p88 = sub_000000014142FA30(nArg4);
    tLocal1.p90 = sub_000000014142FAC0(nArg4);
    switch (nArg6)
    {
    case 0:
        tLocal1.a08[0].n02 = 0;
        tLocal1.a08[0].n03 = 1;
        tLocal1.a08[0].n04 = 0;
        tLocal1.a08[0].n06 = 4;
        tLocal1.a08[0].n07 = 0;
        break;
    case 1:
        tLocal1.a08[0].n02 = 1;
        tLocal1.a08[0].n03 = 1;
        tLocal1.a08[0].n04 = 1;
        tLocal1.a08[0].n06 = 4;
        tLocal1.a08[0].n07 = 5;
        break;
    case 2:
        tLocal1.a08[0].n02 = 1;
        tLocal1.a08[0].n03 = 0;
        tLocal1.a08[0].n04 = 2;
        tLocal1.a08[0].n06 = 1;
        tLocal1.a08[0].n07 = 0;
        break;
    case 3:
        tLocal1.a08[0].n02 = 1;
        tLocal1.a08[0].n03 = 4;
        tLocal1.a08[0].n04 = 5;
        tLocal1.a08[0].n06 = 4;
        tLocal1.a08[0].n07 = 5;
        break;
    default:
#line 452 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    tLocal1.n4C = 0;
    tLocal1.n4D = 0;
    tLocal1.n60 = 0;
    tLocal1.n61 = 0;
    tLocal1.n62 = 4;
    tLocal1.nC0 = nArg5;
    unsigned char nLocal3 = 31;
    tLocal1.n70 = 1;
    tLocal1.a74[0] = nLocal3;
    tLocal1.n7C = 0;
    tLocal1.n7D = 0;
    tLocal1.p00 = pArg3;
    sub_000000014101EE10((char*)&tLocal1 + 128, pArg7);
    if (pArg2->p00)
    {
        ((Interface_141009CB0*)pArg1)->vf85(pArg2->p00);
    }
    Object_141009CB0_3 tLocal4;
    ((Interface_141009CB0*)pArg1)->vf76(&tLocal4, &tLocal1, pArg2);
}
