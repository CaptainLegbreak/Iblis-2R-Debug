// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Allocator_1436E8960;
struct D2ClientGlobalsStrc;
struct Object_14065CBD0;
struct Object_140FFCDC0;
struct Object_140FFCDC0_1;
struct Object_140FFCDC0_2;
struct Object_140FFCDC0_4;
struct Object_140FFD110;
struct Object_14100AEE0;
struct Object_141013710;
struct Object_14101CC90;
struct Object_14101CF80;
struct Object_14101D360;
struct Object_14101D6B0;
struct Object_14101D7B0;
struct Object_1411352C0;
struct Object_142E70D60;
struct Object_142E70D60_1;
struct Object_142EBFA50;
struct Object_142EF7370_2;
struct Object_142EF8BD0;
struct Object_142EF8BD0_2;
struct Object_14327F470;
struct sub_0000000142E707A0_Record;
struct sub_00000001432A2040_Object;
struct Object_140FFD340;
struct Object_140FFD340_1;
struct Object_140FFD340_2;
struct Object_140FFD340_3;
struct Object_140FFD340_4;
struct Object_140FFD340_5;
struct Object_140FFD340_6;
struct Object_140FFD340_7;
struct Object_140FFD340_7;
struct Object_140FFD340_9;
struct Object_140FFD340_10;
struct Object_140FFD340_11;
struct Object_140FFD340_12;
struct Object_140FFD340_13;
struct Object_140FFD340_14;
struct Object_140FFD340_7;
struct Object_140FFD340_16;
struct Object_140FFD340_17;
struct Object_140FFD340_18;
struct Object_140FFD340_19;
struct Object_140FFD340_20;
struct Object_140FFD340_21;
struct Object_140FFD340_22;
struct Object_140FFD340_23;
struct Object_140FFD340_24;
struct Empty {};
struct Empty_141013600 {};
struct GraphicsApi
{
    unsigned char nValue;               // 0x00
};
struct Object_141013710
{
    Object_141013710(GraphicsApi);   // 0x0000000141013710
    Object_141013710(Empty_141013600);   // 0x0000000141013600
    Object_141013710(const Object_141013710&);
    void* _unk0x00[5];
};
struct Object_140FFD340
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct PrismResult
{
    PrismResult(int);
    int nCode;                          // 0x00
    int nDetail;                        // 0x04
};
struct QueueRef
{
    void* pQueue;                       // 0x00
    int nIndex;                         // 0x08
};
struct FrameBundle
{
    void* _unk0x00[3];
};
struct PrismParams
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int _unk0x10;
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    int n24;                            // 0x24
    void* _unk0x28;
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[2];
    int n50;                            // 0x50
    int _unk0x54;
    void* _unk0x58[9];
};
struct Object_140FFD340_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    int _unk0x20;
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    int _unk0x28;
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    int _unk0x30;
    unsigned char n34;                  // 0x34
    unsigned char _unk0x35;
    unsigned short _unk0x36;
    int _unk0x38;
    unsigned char n3C;                  // 0x3C
    unsigned char _unk0x3D;
    unsigned short _unk0x3E;
    int _unk0x40;
    unsigned char n44;                  // 0x44
    unsigned char _unk0x45;
    unsigned short _unk0x46;
    int _unk0x48;
    unsigned char n4C;                  // 0x4C
    unsigned char _unk0x4D;
    unsigned short _unk0x4E;
    int _unk0x50;
    unsigned char n54;                  // 0x54
    unsigned char _unk0x55;
    unsigned short _unk0x56;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    int _unk0x90;
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int nA4;                            // 0xA4
    void* _unk0xA8[1];
    void* pB0;                          // 0xB0
    int nB8;                            // 0xB8
    int _unk0xBC;
    void* _unk0xC0[2];
    int nD0;                            // 0xD0
    int _unk0xD4;
    void* _unk0xD8[9];
};
struct Object_140FFD340_2
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xB55];
    unsigned char nB5F;                 // 0xB5F
    unsigned char nB60;                 // 0xB60
    unsigned char nB61;                 // 0xB61
    unsigned char nB62;                 // 0xB62
    char _unk0xB63[0x250];
    unsigned char nDB3;                 // 0xDB3
};
struct Object_140FFD340_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x78];
    unsigned short n88;                 // 0x88
};
struct Object_140FFD340_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x58];
    int n7C;                            // 0x7C
    char _unk0x80[0x80];
    int n100;                           // 0x100
    int n104;                           // 0x104
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    unsigned char n111;                 // 0x111
    char _unk0x112[0xE];
};
struct Object_140FFD340_5
{
    void* _unk0x00[3];
};
struct Object_140FFD340_6
{
    void* p00;                          // 0x00
};
struct Object_140FFD340_7
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned short n10;                 // 0x10
    char _unk0x12[0x3E];
};
struct Object_140FFD340_9
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x3E];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    int n80;                            // 0x80
    int n84;                            // 0x84
    float f88;                          // 0x88
    char _unk0x8C[0x4];
};
struct Object_140FFD340_12
{
    long long _unk0x00[3];
};
struct Object_140FFD340_10
{
    Object_140FFD340_12 a00[1];
};
struct Object_140FFD340_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    float f20;                          // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
};
struct Object_140FFD340_13
{
    void* p00;                          // 0x00
    void* a08[8];
    void* a48[8];
    void* a88[8];
};
struct Object_140FFD340_14
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140FFD340_16
{
};
struct Object_140FFD340_17
{
};
struct Object_140FFD340_18
{
};
struct Object_140FFD340_19
{
    long long _unk0x00[28];
};
struct Object_140FFD340_20
{
    unsigned char n00;                  // 0x00
};
struct Object_140FFD340_21
{
    unsigned short n00;                 // 0x00
};
struct Object_140FFD340_22
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140FFD340_23
{
    void* _unk0x00[7];
};
struct Object_140FFD340_24
{
    unsigned char n00;                  // 0x00
};
struct Interface_140FFD340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual PrismResult vf7(void*, void*);
};
struct Interface_140FFD340_1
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
    virtual void* vf13(void*);
};
struct Interface_140FFD340_2
{
    virtual void vf0();
    virtual void vf1();
    virtual PrismResult vf2(void*, void*);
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
    virtual void* vf13(void*);
};
struct Interface_140FFD340_3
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
    virtual PrismResult vf38(void*, void*);
    virtual PrismResult vf39(void*, void*);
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
    virtual void vf76();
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
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual PrismResult vf98(void*, void*);
};

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
private:
    const char* szName = nullptr;       // 0x00
};
extern char g_00000001499F5C20[];   // 0x00000001499F5C20
extern Object_1411352C0* g_000000014A8ECFE8;   // 0x000000014A8ECFE8
extern Object_14100AEE0* g_000000014A96B470;   // 0x000000014A96B470
extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
// iblis: differs the library's own name and prototype
extern Object_140FFCDC0_2* g_000000014AFC50B0;   // 0x000000014AFC50B0
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
extern void* g_000000014AFC50C0;   // 0x000000014AFC50C0
extern void* g_000000014AFC50D0;   // 0x000000014AFC50D0
extern void* g_000000014AFC50D8;   // 0x000000014AFC50D8
extern void* g_000000014AFC50E8;   // 0x000000014AFC50E8
extern void* g_000000014AFC50F8;   // 0x000000014AFC50F8
extern void* g_000000014AFC5100;   // 0x000000014AFC5100
extern void* g_000000014AFC5108;   // 0x000000014AFC5108
extern char g_000000014AFC5110[];   // 0x000000014AFC5110
extern int g_000000014AFC5134;   // 0x000000014AFC5134
extern unsigned char g_000000014AFC5141;   // 0x000000014AFC5141
extern Object_142EF7370_2 g_000000014AFC5148[];   // 0x000000014AFC5148
extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_000000014065CBD0(Object_14065CBD0*);   // 0x000000014065CBD0
void* sub_00000001406806E0();   // 0x00000001406806E0
bool sub_0000000140FFCDC0(Object_140FFCDC0_1*, Object_140FFCDC0_4*);   // 0x0000000140FFCDC0
void sub_0000000140FFD110(Object_140FFD110*);   // 0x0000000140FFD110
void sub_000000014100A820();   // 0x000000014100A820
void* sub_000000014100AEE0(void*);   // 0x000000014100AEE0
int sub_0000000141017560(void*);   // 0x0000000141017560
void* sub_0000000141019BB0(void*, void*);   // 0x0000000141019BB0
void sub_000000014101AC80(void*);   // 0x000000014101AC80
void* sub_000000014101CC90(Object_14101CC90*);   // 0x000000014101CC90
void* sub_000000014101CF80(Object_14101CF80*);   // 0x000000014101CF80
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101D6B0(Object_14101D6B0*);   // 0x000000014101D6B0
void* sub_000000014101D7B0(Object_14101D7B0*, unsigned char, unsigned char);   // 0x000000014101D7B0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void sub_000000014101E2E0(void*);   // 0x000000014101E2E0
void* sub_000000014101F280(void*, void*);   // 0x000000014101F280
bool sub_000000014101F7F0(const PrismResult&);   // 0x000000014101F7F0
// iblis: differs the library's own name and prototype
int sub_0000000141023030(int, int);   // 0x0000000141023030
int sub_0000000141023050(int, int);   // 0x0000000141023050
void* sub_0000000141028550(void*);   // 0x0000000141028550
void* sub_0000000141029270(void*);   // 0x0000000141029270
void* sub_0000000141029A20(void*);   // 0x0000000141029A20
void sub_000000014102BB10(void*, void*);   // 0x000000014102BB10
void sub_000000014102BFF0(void*, void*);   // 0x000000014102BFF0
void sub_00000001411351E0();   // 0x00000001411351E0
void sub_0000000141415790();   // 0x0000000141415790
void sub_000000014158F980();   // 0x000000014158F980
void sub_00000001419694D0(int, Object_141013710);   // 0x00000001419694D0
// iblis: differs an object is passed by value
void sub_00000001419698D0(void*, void*);   // 0x00000001419698D0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the library's own name and prototype
}
void sub_0000000142E70D60(Object_142E70D60_1*, Object_142E70D60*);   // 0x0000000142E70D60
unsigned char sub_0000000142EBFA50(Object_142EBFA50*, void*, unsigned int);   // 0x0000000142EBFA50
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void sub_0000000142EF8BD0(Object_142EF8BD0*, Object_142EF8BD0_2*);   // 0x0000000142EF8BD0
PrismResult sub_000000014327F470(sub_00000001432A2040_Object*, Object_14327F470**);   // 0x000000014327F470
// iblis: differs the library's own name and prototype
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
int sub_00000001436E8C80(void*, int, int, void*, void*);   // 0x00000001436E8C80
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the library's own name and prototype

struct AdapterFeatures
{
    char _unk0x00[0x30];
};
struct QueueDesc
{
    int nType;                          // 0x00
    int nPriority;                      // 0x04
    float fWeight;                      // 0x08
    Class_14101EE10 tName;              // 0x10
};

// 0x0000000140FFD340
int sub_0000000140FFD340(Object_140FFD340* pArg1, void* pArg2)
{
    g_000000014A8ECFE8 = (Object_1411352C0*)pArg1;
    pArg1->n04 = 1;
    g_000000014A96B470 = (Object_14100AEE0*)sub_0000000142B782F0();
    sub_00000001411351E0();
    PrismParams tParams;
    sub_000000014101CF80((Object_14101CF80*)(&tParams));
    tParams.p30 = (void*)"DiabloIIResurrected";
    tParams.n38 = 1;
    tParams.p00 = bc::AllocatorInstance();
    tParams.n50 = sub_0000000141023050(1, 2);
    tParams.p08 = g_00000001499F5C20;
    if (((Object_140FFD340_2*)GetGlobalInitParams())->nB61 > 0)
    {
        tParams.n14 = ((Object_140FFD340_2*)GetGlobalInitParams())->nB61;
    }
    if (((Object_140FFD340_2*)GetGlobalInitParams())->nB5F > 0)
    {
        tParams.n18 = ((Object_140FFD340_2*)GetGlobalInitParams())->nB5F;
    }
    if (((Object_140FFD340_2*)GetGlobalInitParams())->nB60)
    {
        tParams.n1C = ((Object_140FFD340_2*)GetGlobalInitParams())->nB60;
    }
    tParams.n20 = ((Object_140FFD340_2*)GetGlobalInitParams())->nB62;
    tParams.n24 = 0;
    if (!sub_000000014101F7F0(sub_000000014327F470((sub_00000001432A2040_Object*)(&tParams), (Object_14327F470**)(&((Object_140FFD340_3*)g_000000014A96B470)->p08))))
    {
        LogWrite("D2Prism", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 854, "Fatal: failed to create Prism instance.");
        sub_000000014158F980();
        sub_00000001436E8C80(0, 0, 2, (void*)"Failed to initialize graphics system. Please ensure your PC meets the minimum system requirements and your drivers are up to date.", (void*)"Error");
        return 0;
    }
    Object_140FFD340_4 tLocal2;
    sub_000000014101CC90((Object_14101CC90*)(&tLocal2));
    tLocal2.n00 = 3;
    tLocal2.n7C = 0x249F0;
    void* pLocal3 = &((Object_140FFD340_2*)GetGlobalInitParams())->nDB3;
    if ((char)((unsigned char*)pLocal3)[0])
    {
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)"d3d11") || !sub_0000000143776CB0((char*)pLocal3, (char*)"dx11"))
        {
            tLocal2.n00 = 2;
        }
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)"null") || !sub_0000000143776CB0((char*)pLocal3, (char*)"headless"))
        {
            tLocal2.n00 = 0;
        }
    }
    ((Object_140FFD340_3*)g_000000014A96B470)->n00 = tLocal2.n00;
    unsigned int nLocal4;
    ((Interface_140FFD340*)((Object_140FFD340_3*)g_000000014A96B470)->p08)->vf7(&nLocal4, 0);
    Object_140FFD340_5 tLocal5;
    sub_000000014101AC80(&tLocal5);
    sub_000000014102BFF0(&tLocal5, (void*)(unsigned long long)nLocal4);
    ((Interface_140FFD340*)((Object_140FFD340_3*)g_000000014A96B470)->p08)->vf7(&nLocal4, sub_0000000141029270(&tLocal5));
    tLocal2.p08 = ((Object_140FFD340_6*)sub_000000014101F280(&tLocal5, 0))->p00;
    void* pLocal6 = ((Object_140FFD340_3*)g_000000014A96B470)->p08;
    if (pLocal6)
    {
        void* pLocal7 = tLocal2.p08;
        if (pLocal7)
        {
            Object_140FFD340_7 tLocal8;
            tLocal8 = *(Object_140FFD340_7*)((Interface_140FFD340_1*)pLocal6)->vf13(pLocal7);
            unsigned short nLocal9 = tLocal8.n10;
            if (*(E16*)&nLocal9 == (E16)32902)
            {
                int nLocal10 = (int)((tLocal8.n08 & 0xFFFF000000000000ULL) >> 48);
                unsigned int nLocal11 = (unsigned int)((tLocal8.n08 & 0xFFFF0000LL) >> 16);
                unsigned int nLocal12 = (unsigned int)(tLocal8.n08 & 0xFFFF);
                if (nLocal10 != 10)
                {
                    unsigned int nLocal13 = 100;
                    unsigned int nLocal14 = 0x224F;
                    if (nLocal11 < nLocal13 || (nLocal11 == nLocal13 && nLocal12 < nLocal14))
                    {
                        LogWrite("D2Prism", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 995, "Using an older Intel graphics driver %d.%d on an Intel GPU.", nLocal11, nLocal12);
                        sub_000000014158F980();
                        sub_00000001436E8C80(0, 0, 1, (void*)"Please update your Intel graphics drivers. You are likely to encounter crashes and stability issues if you proceed.\n\nPlease visit the Intel website to download and install the latest drivers.", (void*)"Warning");
                    }
                }
            }
        }
    }
    unsigned char nLocal15 = 0;
    if (!bcIsStrNullOrEmpty((char*)(&((Object_140FFD340_2*)GetGlobalInitParams())->n09)))
    {
        nLocal15 = 1;
        int nLogHandle = sub_0000000143797690(&((Object_140FFD340_2*)GetGlobalInitParams())->n09, 1);
        sub_00000001419698D0(&((Object_140FFD340_2*)GetGlobalInitParams())->n09, (void*)"*.*");
    }
    tLocal2.n110 = nLocal15;
    tLocal2.n111 = 1;
    tLocal2.n100 = sub_0000000141023030(sub_0000000141023030(sub_0000000141023030(1, 2), 0x40000000), 8);
    tLocal2.n104 = 1;
    tLocal2.p108 = &((Object_140FFD340_2*)GetGlobalInitParams())->n09;
    QueueDesc aQueues[3] = { { 0, 0, 0.0f, {} }, { 1, 0, 0.0f, {} }, { 2, 0, 0.0f, {} } };
    aQueues[0].tName = (void*)"Primary Command Queue";
    aQueues[1].tName = (void*)"Compute Command Queue";
    aQueues[2].tName = (void*)"Copy Command Queue";
    tLocal2.n10 = sub_0000000141017560(aQueues);
    tLocal2.p18 = aQueues;
    tLocal2.n20 = 2;
    Object_140FFD340_13 tLocal19 = {};
    if (!sub_000000014101F7F0(((Interface_140FFD340_2*)g_000000014AFC50B0)->vf2(&tLocal2, &tLocal19)))
    {
        LogWrite("D2Prism", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x423, "Fatal: failed to create device.");
        if (nLocal4)
        {
            void* pLocal20 = &tLocal5;
            Object_140FFD340_14* pLocal21 = (Object_140FFD340_14*)sub_0000000141028550(pLocal20);
            void* pLocal22 = sub_0000000141029A20(pLocal20);
            for (; pLocal21 != pLocal22; pLocal21 = (Object_140FFD340_14*)(&pLocal21->n08))
            {
                void* pLocal23 = pLocal21->p00;
                Object_140FFD340_7 tLocal24;
                tLocal24 = *(Object_140FFD340_7*)((Interface_140FFD340_2*)g_000000014AFC50B0)->vf13(pLocal23);
                LogWrite("D2Prism", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x42E, "Available GPU vendor ID %d driver version %ul device name %s", tLocal24.n10, (void*)tLocal24.n08, (void*)tLocal24.n00);
            }
        }
        else
        {
            LogWrite("D2Prism", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x433, "Failed to gather GPU info.");
        }
        sub_000000014158F980();
        sub_00000001436E8C80(0, 0, 2, (void*)"Failed to initialize graphics device. Please ensure your PC meets the minimum system requirements and your drivers are up to date.", (void*)"Error");
        int nLocal25 = 0;
        sub_000000014101E2E0(&tLocal5);
        return nLocal25;
    }
#line 1098 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(tLocal19.p00, "objects.device");
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(tLocal19.a08[0], "objects.cmdQueues[0]");
    g_000000014AFC50B8 = (Object_140FFCDC0*)tLocal19.p00;
    g_000000014AFC50C0 = (void*)tLocal19.a08[0];
#line 1105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(tLocal19.a48[0], "objects.computeCmdQueues[0]");
    g_000000014AFC50D8 = (void*)tLocal19.a48[0];
#line 1109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(tLocal19.a88[0], "objects.copyCmdQueues[0]");
    g_000000014AFC5100 = (void*)tLocal19.a88[0];
    Object_140FFD340_7 tAdapter;
    AdapterFeatures tFeatures;
    sub_0000000140FFCDC0((Object_140FFCDC0_1*)(&tAdapter), (Object_140FFCDC0_4*)&tFeatures);
    g_000000014AFC5141 = *(E16*)&tAdapter.n10 == (E16)4098 ? 1 : 0;
    sub_000000014101E2E0(&tLocal5);
    sub_0000000142EBFA50((Object_142EBFA50*)g_000000014AFC53F0, g_000000014AFC50B8, 3);
    Object_140FFD340_16 tLocal26 = {};
    ((Interface_140FFD340_3*)g_000000014AFC50B8)->vf39(&tLocal26, &g_000000014AFC50D0);
    Object_140FFD340_17 tLocal27 = {};
    ((Interface_140FFD340_3*)g_000000014AFC50B8)->vf39(&tLocal27, &g_000000014AFC50E8);
    Object_140FFD340_18 tLocal28 = {};
    ((Interface_140FFD340_3*)g_000000014AFC50B8)->vf39(&tLocal28, &g_000000014AFC50F8);
    unsigned int nLocal29 = 0;
    for (; nLocal29 < 3; ++nLocal29)
    {
        Object_140FFD340_20* pLocal30 = (Object_140FFD340_20*)((Object_140FFD340_19*)g_000000014AFC5148 + nLocal29);
        QueueRef tQueue;
        tQueue.pQueue = 0;
        tQueue.nIndex = 0;
        tQueue.pQueue = g_000000014AFC50C0;
        ((Interface_140FFD340_3*)g_000000014AFC50B8)->vf38(&tQueue, &pLocal30->n00);
    }
    FrameBundle tBundle;
    PrismContext::GetThreadLoadingFrameBundle(&g_000000014AFC50A8, &tBundle);
    sub_000000014101DBA0(&tBundle);
    alignas(2) unsigned short nLocal31;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal31), 50, 2);
    sub_000000014102BB10(g_000000014AFC5110, &nLocal31);
    alignas(2) unsigned short nLocal32;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal32), 31, 0);
    sub_000000014102BB10(g_000000014AFC5110, &nLocal32);
    alignas(2) unsigned short nLocal33;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal33), 36, 0);
    sub_000000014102BB10(g_000000014AFC5110, &nLocal33);
    unsigned short nLocal35;
    alignas(2) unsigned short nLocal34 = ((Object_140FFD340_21*)sub_000000014100AEE0(&nLocal35))->n00;
    ((Object_140FFD340_3*)g_000000014A96B470)->n88 = nLocal34;
    g_000000014AFC5134 = ((Object_140FFD340_22*)g_000000014A8ECFE8)->n10;
    Object_140FFD340_23 tLocal36;
    sub_000000014101D6B0((Object_14101D6B0*)(&tLocal36));
    sub_0000000142E70D60((Object_142E70D60_1*)(&g_000000014AFC50A8), (Object_142E70D60*)(&tLocal36));
    ((Interface_140FFD340_3*)g_000000014AFC50B8)->vf98(&tLocal36, &g_000000014AFC5108);
    sub_0000000141415790();
    sub_0000000140FFD110((Object_140FFD110*)pArg1);
    sub_000000014100A820();
    unsigned char nLocal37 = ((Object_140FFD340_3*)g_000000014A96B470)->n00;
    unsigned char nLocal38;
    sub_00000001419694D0(3, Object_141013710(*(GraphicsApi*)sub_0000000141019BB0(&nLocal38, &nLocal37)));
    sub_00000001419694D0(6, Object_141013710(Empty_141013600{}));
    void* pLocal39 = sub_0000000142EF8B50();
    sub_0000000142EF8BD0((Object_142EF8BD0*)pLocal39, (Object_142EF8BD0_2*)(&g_000000014AFC50A8));
    sub_000000014065CBD0((Object_14065CBD0*)sub_00000001406806E0());
    return 1;
}
