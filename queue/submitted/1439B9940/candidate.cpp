// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D3A0;
struct Object_14101D4E0;
struct Object_141023FB0;
struct Object_141024200;
struct Object_141024200_2;
struct Object_141024F80;
struct Object_142C99E50;
struct Object_143112020;
struct Object_1433C86A0_1;
struct Object_1433C86A0_2;
struct Object_1439BED90;
struct Object_1439B9940;
struct Object_1439B9940_1;
struct Object_1439B9940_2;
struct Object_1439B9940_3;
struct Object_1439B9940_4;
struct Object_1439B9940_5;
struct Object_1439B9940_6;
struct Object_1439B9940_7;
struct Object_1439B9940_8;
struct Object_1439B9940_9;
struct Object_1439B9940_10;
struct Object_1439B9940_11;
struct Object_1439B9940
{
    char _unk0x00[0x300];
    void* p300;                         // 0x300
};
struct Object_1439B9940_1
{
    Object_1439B9940* p00;              // 0x00
};
struct Object_1439B9940_2
{
    long long _unk0x00[5];
};
struct Object_1439B9940_3
{
    long long _unk0x00[5];
};
struct Object_1439B9940_4
{
    long long _unk0x00[360];
};
struct Object_1439B9940_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x41B];
};
struct Object_1439B9940_7
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[2];
};
struct Object_1439B9940_6
{
    void* p00;                          // 0x00
    unsigned short _unk0x08;
    Object_1439B9940_7 a0A[8];
    unsigned short _unk0x4A;
    unsigned char _unk0x4C;
    unsigned char n4D;                  // 0x4D
    unsigned short _unk0x4E;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    int n70;                            // 0x70
    unsigned char a74[20];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* _unk0x98[3];
    int nB0;                            // 0xB0
    int _unk0xB4;
    void* pB8;                          // 0xB8
    void* _unk0xC0[8];
    void* p100;                         // 0x100
    unsigned short _unk0x108;
    Object_1439B9940_7 a10A[8];
    unsigned short _unk0x14A;
    unsigned char _unk0x14C;
    unsigned char n14D;                 // 0x14D
    unsigned short _unk0x14E;
    void* _unk0x150[2];
    unsigned char n160;                 // 0x160
    unsigned char n161;                 // 0x161
    unsigned short _unk0x162;
    int _unk0x164;
    void* _unk0x168[1];
    int n170;                           // 0x170
    unsigned char a174[20];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* _unk0x198[3];
    int n1B0;                           // 0x1B0
    int _unk0x1B4;
    void* p1B8;                         // 0x1B8
    void* _unk0x1C0[8];
};
struct Object_1439B9940_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1439B9940_9
{
    Object_1439B9940_9() = default; Object_1439B9940_9(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_1439B9940_10
{
    void* _unk0x00[2];
};
struct Object_1439B9940_11
{
    void* p00;                          // 0x00
};
struct Value_141631FA0;
struct Interface_1439B9940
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
    virtual void* vf15();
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*, int, int, int, void*);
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
    virtual void* vf76(void*, void*, void*);
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void* vf92(void*, void*, void*);
    virtual void vf93();
    virtual void* vf94(void*, void*, void*);
    virtual void vf95();
    virtual void* vf96(void*, void*, void*, const Value_141631FA0&);
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void* vf119(void*, void*, void*);
};

struct Value_141631FA0
{
    ~Value_141631FA0();   // 0x0000000140356560
    Value_141631FA0(void*);   // 0x0000000141631FA0
    // iblis: differs a constructor
    long long _unk0x00[5];
};
extern char g_000000014B0E6DE0[];   // 0x000000014B0E6DE0
extern char g_000000014B0E6DF8[];   // 0x000000014B0E6DF8
extern char g_000000014B0E6F60[];   // 0x000000014B0E6F60
extern char g_000000014B0E6FF8[];   // 0x000000014B0E6FF8
extern char g_000000014B0E7010[];   // 0x000000014B0E7010
extern void* g_000000014B0E70A8;   // 0x000000014B0E70A8
extern E8 g_000000014B0E70C0;   // 0x000000014B0E70C0
extern unsigned char g_000000014B0E70C1;   // 0x000000014B0E70C1
extern unsigned char g_000000014B0E70C2;   // 0x000000014B0E70C2
extern void* g_000000014B0E70C8;   // 0x000000014B0E70C8
extern void* g_000000014B0E70D0;   // 0x000000014B0E70D0
extern void* g_000000014B0E70D8;   // 0x000000014B0E70D8
extern void* g_000000014B0E70E0;   // 0x000000014B0E70E0
extern void* g_000000014B0E70E8;   // 0x000000014B0E70E8
extern void* g_000000014B0E70F0;   // 0x000000014B0E70F0
extern void* g_000000014B0E70F8;   // 0x000000014B0E70F8
extern void* g_000000014B0E7100;   // 0x000000014B0E7100
void* sub_000000014101D3A0(Object_14101D3A0*);   // 0x000000014101D3A0
void* sub_000000014101D4E0(Object_14101D4E0*);   // 0x000000014101D4E0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141023110(int*, int);   // 0x0000000141023110
void* sub_0000000141023FB0(Object_141023FB0*, unsigned int, unsigned char, int, unsigned char, int);   // 0x0000000141023FB0
void* sub_0000000141024200(Object_141024200*, unsigned int, Object_141024200_2*);   // 0x0000000141024200
void* sub_0000000141024F80(Object_141024F80*, unsigned char, unsigned char, int, int);   // 0x0000000141024F80
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000143112020(Object_143112020*);   // 0x0000000143112020
void* sub_00000001433C86A0(Object_1433C86A0_2*, Object_1433C86A0_1*);   // 0x00000001433C86A0
void sub_00000001439BC810();   // 0x00000001439BC810
void* sub_00000001439BED90(Object_1439BED90*, int, unsigned char, int);   // 0x00000001439BED90

// 0x00000001439B9940
bool sub_00000001439B9940()
{
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2ImGui\\src\\imgui_impl_prism.cpp"
    D2_ASSERT_TEXT(!g_000000014B0E70C2, "!s_hasDeviceObjects");
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2ImGui\\src\\imgui_impl_prism.cpp"
    D2_ASSERT_TEXT(g_000000014B0E70A8, "s_device");
    void* pLocal1 = ((Interface_1439B9940*)g_000000014B0E70A8)->vf15();
    void* pLocal2 = g_000000014B0E70C1 ? (void*)g_000000014B0E6DE0 : (void*)g_000000014B0E6FF8;
    void* pLocal3 = pLocal2;
    void* pLocal8;
    bool nLocal7 = !sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf96(&pLocal8, sub_00000001433C86A0((Object_1433C86A0_2*)pLocal1, (Object_1433C86A0_1*)pLocal3), &g_000000014B0E70F0, nullptr));
    if (nLocal7)
    {
        return false;
    }
    void* pLocal13;
    bool nLocal12 = !sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf96(&pLocal13, sub_00000001433C86A0((Object_1433C86A0_2*)pLocal1, (Object_1433C86A0_1*)g_000000014B0E6DF8), &g_000000014B0E70F8, nullptr));
    if (nLocal12)
    {
        return false;
    }
    sub_0000000141024F80((Object_141024F80*)g_000000014B0E6F60, 3, 6, 0, 1);
    sub_0000000141024F80((Object_141024F80*)g_000000014B0E7010, 7, 6, 0, 1);
    Object_1439B9940_4 tLocal14;
    sub_000000014101D3A0((Object_14101D3A0*)(&tLocal14));
    sub_0000000141023110((int*)((char*)&tLocal14 + 32), 1);
    sub_0000000141023FB0((Object_141023FB0*)(&tLocal14), 0, 0, 0, 0, 0);
    sub_0000000141024200((Object_141024200*)(&tLocal14), 1, (Object_141024200_2*)g_000000014B0E6F60);
    sub_0000000141024200((Object_141024200*)(&tLocal14), 2, (Object_141024200_2*)g_000000014B0E7010);
    sub_000000014101EE10((char*)&tLocal14 + 40, (void*)"ImGui");
    void* pLocal15;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf92(&pLocal15, &tLocal14, &g_000000014B0E70C8)))
    {
        return false;
    }
    Object_1439B9940_5 tLocal16;
    sub_0000000143112020((Object_143112020*)(&tLocal16));
    tLocal16.n00 = 20;
    tLocal16.n04 = 0;
    sub_00000001439BED90((Object_1439BED90*)(&tLocal16), 0, 45, 0);
    sub_00000001439BED90((Object_1439BED90*)(&tLocal16), 1, 45, 8);
    sub_00000001439BED90((Object_1439BED90*)(&tLocal16), 2, 31, 16);
    void* pLocal17;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf119(&pLocal17, &tLocal16, &g_000000014B0E70D0)))
    {
        return false;
    }
    Object_1439B9940_6 tLocal18;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal18));
    tLocal18.p00 = g_000000014B0E70C8;
    tLocal18.p88 = g_000000014B0E70F0;
    tLocal18.p90 = g_000000014B0E70F8;
    tLocal18.nB0 = 1;
    tLocal18.pB8 = &g_000000014B0E70D0;
    Object_1439B9940_7* pLocal19 = (Object_1439B9940_7*)(&tLocal18.a0A[0]);
    pLocal19->n00 = 1;
    pLocal19->n01 = 4;
    pLocal19->n02 = 5;
    pLocal19->n04 = 4;
    pLocal19->n05 = 5;
    tLocal18.n4D = 0;
    tLocal18.n60 = 0;
    tLocal18.n61 = 0;
    tLocal18.n70 = 1;
    tLocal18.a74[0] = (unsigned char)g_000000014B0E70C0;
    sub_000000014101EE10((char*)&tLocal18 + 128, (void*)"ImGui");
    void* pLocal20;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf76(&pLocal20, &tLocal18, &g_000000014B0E70D8)))
    {
        return false;
    }
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal18.p100));
    tLocal18.p100 = g_000000014B0E70C8;
    tLocal18.p188 = g_000000014B0E70F0;
    tLocal18.p190 = g_000000014B0E70F8;
    tLocal18.n1B0 = 1;
    tLocal18.p1B8 = &g_000000014B0E70D0;
    Object_1439B9940_8* pLocal21 = (Object_1439B9940_8*)(&tLocal18.a10A[0]);
    pLocal21->n00 = 0;
    tLocal18.n14D = 0;
    tLocal18.n160 = 0;
    tLocal18.n161 = 0;
    tLocal18.n170 = 1;
    tLocal18.a174[0] = (unsigned char)g_000000014B0E70C0;
    sub_000000014101EE10((char*)&tLocal18 + 384, (void*)"ImGui");
    void* pLocal22;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf76(&pLocal22, &tLocal18.p100, &g_000000014B0E70E0)))
    {
        return false;
    }
    Object_1439B9940_9 tLocal23;
    sub_000000014101D4E0((Object_14101D4E0*)(&tLocal23));
    Object_1439B9940_10 tLocal24;
    sub_000000014101EE10(&tLocal24, (void*)"ImGui");
    void* pLocal25;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf94(&pLocal25, &tLocal23, &g_000000014B0E70E8)))
    {
        return false;
    }
    Object_1439B9940_11* pLocal26 = (Object_1439B9940_11*)(&g_000000014B0E7100);
    void* pLocal27;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1439B9940*)g_000000014B0E70A8)->vf29(&pLocal27, g_000000014B0E7010, pLocal26)))
    {
        return false;
    }
    ((Interface_1439B9940*)g_000000014B0E70A8)->vf37(pLocal26->p00, 0, 0, 1, &g_000000014B0E70E8);
    sub_00000001439BC810();
    g_000000014B0E70C2 = 1;
    return true;
}
