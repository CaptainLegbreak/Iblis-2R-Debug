// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14101C9F0;
struct Object_143032DA0;
struct Object_1430332A0;
struct Object_143033420;
struct Object_1430343F0;
struct Object_143054880;
struct Object_143054910;
struct Object_143055400;
struct Object_143067CA0_1;
struct sub_0000000142E707A0_Record;
struct Object_143035030;
struct Object_143035030_1;
struct Object_143035030_2;
struct Object_143035030_3;
struct Object_143035030_4;
struct Object_143035030_5;
struct Object_143035030_6;
struct Object_143035030_7;
struct Object_143035030_8;
struct Object_143035030_9;
struct Object_143035030_10;
struct Object_143035030_11;
struct Object_143035030_12;
struct Object_143035030_13;
struct Object_143035030_14;
struct Object_143035030_15;
struct Object_143035030_16;
struct Object_143035030_17;
struct Object_143035030_18;
struct Object_143035030_19;
struct Object_143035030_20;
struct Object_143035030_21;
struct Object_143035030_22;
struct Object_143035030_23;
struct Object_143035030_24;
struct Object_143035030_25;
struct Object_143035030_26;
struct Object_143035030_27;
struct Object_143035030_28;
struct Object_143035030_29;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_143035030
{
    void* _unk0x00[2];
};
struct Object_143035030_1
{
    int _unk0x00[33];
};
#pragma pack(push, 1)
struct Object_143035030_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    int n30;                            // 0x30
    void* p34;                          // 0x34
    void* p3C;                          // 0x3C
    void* p44;                          // 0x44
};
#pragma pack(pop)
struct Object_143035030_3
{
    long long _unk0x00[18];
};
#pragma pack(push, 1)
struct Object_143035030_4
{
    char _unk0x00[0x84];
    void* p84;                          // 0x84
    char _unk0x8C[0x28];
    int nB4;                            // 0xB4
    void* pB8;                          // 0xB8
    char _unk0xC0[0x10];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1B];
    int nEC;                            // 0xEC
    void* pF0;                          // 0xF0
    int nF8;                            // 0xF8
    void* pFC;                          // 0xFC
    char _unk0x104[0x4];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x3F];
    void* p148;                         // 0x148
    unsigned int n150;                  // 0x150
    unsigned char n154;                 // 0x154
    char _unk0x155[0x3];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    unsigned char n160;                 // 0x160
    char _unk0x161[0x57];
    unsigned int n1B8;                  // 0x1B8
    char _unk0x1BC[0x4];
    void* p1C0;                         // 0x1C0
    unsigned int n1C8;                  // 0x1C8
    int n1CC;                           // 0x1CC
    unsigned char n1D0;                 // 0x1D0
    unsigned char n1D1;                 // 0x1D1
    char _unk0x1D2[0x2];
    int n1D4;                           // 0x1D4
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                 // 0x200
    char _unk0x201[0xA7];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x17];
    void* p2D8;                         // 0x2D8
    unsigned char n2E0;                 // 0x2E0
};
#pragma pack(pop)
struct Object_143035030_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int _unk0x10;
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_143035030_6
{
    Object_143035030_6() = default; Object_143035030_6(int);
    int _unk0x00, _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int _unk0x10;
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
};
struct Object_143035030_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143035030_8
{
    long long _unk0x00[2];
};
struct Object_143035030_9
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    Object_143035030_27* p38;           // 0x38
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
};
struct Object_143035030_10
{
    void* _unk0x00[2];
};
struct Object_143035030_11
{
    Object_143035030_11() = default; Object_143035030_11(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_143035030_12
{
    void* p00;                          // 0x00
};
struct Object_143035030_13
{
    long long _unk0x00[3];
};
struct Object_143035030_14
{
    void* _unk0x00[2];
};
struct Object_143035030_15
{
    Object_143035030_15() = default; Object_143035030_15(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_143035030_16
{
    void* p00;                          // 0x00
};
struct Object_143035030_17
{
    unsigned char n00;                  // 0x00
};
struct Object_143035030_18
{
    Object_143035030_18() = default; Object_143035030_18(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143035030_19
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_143035030_20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143035030_21
{
};
struct Object_143035030_22
{
    void* p00;                          // 0x00
};
struct Object_143035030_23
{
    Object_143035030_23() = default; Object_143035030_23(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned short _unk0x0C;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned short _unk0x14;
    unsigned short _unk0x16;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    unsigned short _unk0x1C;
};
struct Object_143035030_24
{
    int _unk0x00[3];
};
struct Object_143035030_25
{
    void* p00;                          // 0x00
};
struct Object_143035030_26
{
    int _unk0x00[9];
};
struct Object_143035030_27
{
    unsigned int n00;                   // 0x00
};
struct Object_143035030_28
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x17];
};
struct Object_143035030_29
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
};
struct Interface_143035030
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
    virtual void vf2();
    virtual void* vf3(void*, void*);
};
struct Interface_143035030_1
{
    virtual void vf0();
    virtual void* vf1(void*, void*, void*, unsigned char, void*);
    virtual void* vf2(void*, void*, unsigned char, void*);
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
    virtual void* vf49(void*, void*);
};
struct Interface_143035030_2
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_143035030_3
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

extern char g_0000000147C76428[];   // 0x0000000147C76428
extern char g_0000000147C76688[];   // 0x0000000147C76688
extern char g_0000000147C767C8[];   // 0x0000000147C767C8
extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void sub_00000001410153C0(void*);   // 0x00000001410153C0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014101F830(void*);   // 0x000000014101F830
bool sub_0000000141584510(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141584510
// iblis: differs the variables are handed on by their address
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void sub_0000000142E70C40(void*, void*, void*, void*, int, int);   // 0x0000000142E70C40
void sub_0000000143032DA0(Object_143032DA0*, void*);   // 0x0000000143032DA0
bool sub_00000001430332A0(Object_1430332A0*);   // 0x00000001430332A0
bool sub_0000000143033420(Object_143033420*);   // 0x0000000143033420
bool sub_00000001430449D0(int, int);   // 0x00000001430449D0
bool sub_000000014304C970(D2AssertSite*, const char*, const void*, const void*);   // 0x000000014304C970
// iblis: differs the variables are handed on by their address
bool sub_000000014304CB10(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x000000014304CB10
// iblis: differs the variables are handed on by their address
bool sub_000000014304CCB0(D2AssertSite*, const char*, const void*, const void*);   // 0x000000014304CCB0
// iblis: differs the variables are handed on by their address
bool sub_000000014304CE40(D2AssertSite*, const char*, const void*, const void*);   // 0x000000014304CE40
// iblis: differs the variables are handed on by their address
void* sub_00000001430539B0(void*, void*);   // 0x00000001430539B0
void* sub_00000001430539E0(void*, void*);   // 0x00000001430539E0
void* sub_0000000143054880(void**, Object_143054880*, Object_143054880*, void*);   // 0x0000000143054880
void* sub_0000000143054910(void**, Object_143054910*, Object_143054910*, void*);   // 0x0000000143054910
void* sub_0000000143055400(Object_143055400*);   // 0x0000000143055400
void* sub_00000001430554E0(void*, void*);   // 0x00000001430554E0
void* sub_00000001430555F0(void*, void*);   // 0x00000001430555F0
void sub_0000000143059640(void*);   // 0x0000000143059640
void* sub_0000000143066250(void*);   // 0x0000000143066250
void* sub_0000000143066290(void*);   // 0x0000000143066290
void* sub_00000001430662B0(void*);   // 0x00000001430662B0
void sub_0000000143067CA0(Object_143067CA0_1*, void*);   // 0x0000000143067CA0
void sub_0000000143067DD0(void*, void*);   // 0x0000000143067DD0
void sub_00000001430687B0(void*, void*);   // 0x00000001430687B0
void sub_0000000143068870(void*, void*);   // 0x0000000143068870
void sub_0000000143068930(void*, void*);   // 0x0000000143068930
void* sub_0000000143068CF0(void*);   // 0x0000000143068CF0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10
int sub_00000001441ED010(void*);   // 0x00000001441ED010
int sub_00000001441ED090(void*);   // 0x00000001441ED090
void* sub_00000001441ED110(void*);   // 0x00000001441ED110
int sub_00000001441ED3C0(void*);   // 0x00000001441ED3C0
int sub_00000001441ED440(void*);   // 0x00000001441ED440
void* sub_00000001441ED4C0(void*);   // 0x00000001441ED4C0
int sub_00000001441ED540(void*);   // 0x00000001441ED540
void* sub_00000001441ED5C0(void*);   // 0x00000001441ED5C0
void* sub_00000001441ED640(void*);   // 0x00000001441ED640
int GrannyGetTotalObjectSize(void*);   // 0x00000001441EED10

namespace Mesh { unsigned char LoadGeometry(Object_143035030_4* pArg1, void* pArg2, void* pArg3, Object_143035030_2* sourceGrannyMesh); }
// 0x0000000143035030
unsigned char Mesh::LoadGeometry(Object_143035030_4* pArg1, void* pArg2, void* pArg3, Object_143035030_2* sourceGrannyMesh)
{
    Object_143035030 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147C76428, 1);
#line 3160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT_TEXT(sourceGrannyMesh, "sourceGrannyMesh");
    Object_143035030_3 tLocal2;
    *(Object_143035030_1*)pArg1 = *(Object_143035030_1*)sub_0000000140366B60(&tLocal2, sourceGrannyMesh->p00);
    sub_0000000140BC8B50(&pArg1->n160, sourceGrannyMesh->p00);
    pArg1->n158 = sub_00000001441ED3C0(sourceGrannyMesh);
    pArg1->n1D0 = !sub_0000000143033420((Object_143033420*)sourceGrannyMesh) ? 1 : 0;
    Object_143035030_7* context = (Object_143035030_7*)sub_0000000142B782F0();
#line 3173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT_TEXT(context, "context");
    int nLocal4 = sub_00000001441ED010(sourceGrannyMesh);
#line 3183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND((nLocal4 == 2 || nLocal4 == 4), (&c0 = *(const char*)(&nLocal4), &c1 = *(const char*)(&pArg2), &c2 = *(Reported* const*)(&sourceGrannyMesh)), "bytesPerIndex == 2 || bytesPerIndex == 4", "\"Expected 2 or 4 bytes per index\"", sub_000000014304CB10, "Expected 2 or 4 bytes per index", &c0, &c1, &c2->n00);
    int nLocal5 = sub_00000001441ED090(sourceGrannyMesh);
    pArg1->n154 = nLocal4 == 4 ? true : false;
    pArg1->n150 = nLocal5 * nLocal4;
    Object_143035030_5 tLocal6;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal6.n08));
    tLocal6.n08 = 2;
    tLocal6.n0C = sub_0000000142CBC560(1, 0x800);
    tLocal6.n14 = pArg1->n150;
    tLocal6.n18 = nLocal4;
    Object_143035030_6 tLocal7;
    ((Name_14101EE10*)&tLocal7)->operator=(pArg2);
    unsigned char nLocal8 = 0;
    Object_143035030_9 tLocal11;
    if (g_000000014B0273C8)
    {
        Object_143035030_8 tLocal9;
        pArg1->p1E0 = ((Interface_143035030*)g_000000014B0273C8)->vf1(((Interface_143035030_1*)context->p10)->vf49(&tLocal9, &tLocal6.n08), (void*)(pArg2));
        if (!pArg1->p1E0)
        {
            LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xC83, "Failed to allocate index buffer", pArg2, sourceGrannyMesh->p00);
#line 3204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to allocate index buffer\"", sub_000000014304CCB0, "Failed to allocate index buffer", &c0, &c1->n00);
            unsigned char nLocal10 = 0;
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal10;
        }
        Object_143035030_10 tLocal12;
        if (!sub_000000014101F7F0((unsigned char*)((Interface_143035030_1*)context->p10)->vf1(&tLocal11, ((Interface_143035030*)g_000000014B0273C8)->vf3(&tLocal12, pArg1->p1E0), &tLocal6.n08, nLocal8, &pArg1->p148)))
        {
            LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xC8B, "Failed to create index buffer", pArg2, sourceGrannyMesh->p00);
#line 3212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to create index buffer\"", sub_000000014304C970, "Failed to create index buffer", &c0, &c1->n00);
            unsigned char nLocal13 = 0;
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal13;
        }
    }
    else
    {
        if (!sub_000000014101F7F0((unsigned char*)((Interface_143035030_1*)context->p10)->vf2(&tLocal11.n08, &tLocal6.n08, nLocal8, &pArg1->p148)))
        {
            LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xC95, "Failed to create index buffer", pArg2, sourceGrannyMesh->p00);
#line 3222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to create index buffer\"", sub_000000014304C970, "Failed to create index buffer", &c0, &c1->n00);
            unsigned char nLocal14 = 0;
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal14;
        }
    }
    ZoneScoped((Object_14033A3B0*)(&tLocal11.n10), g_0000000147C76688, 1);
    Object_143035030_11 tLocal15;
    PrismContext::GetThreadLoadingFrameBundle(context, &tLocal15);
    void* pLocal16 = ((Object_143035030_12*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal15)))->p00;
    int nLocal17 = pArg1->n150;
    void* pLocal18 = sub_00000001441ED110(sourceGrannyMesh);
    void* pLocal19 = pArg1->p148;
    sub_0000000142E70C40(context, &tLocal15, pLocal19, pLocal18, 0, nLocal17);
    if (false)
    {
        sub_00000001410153C0(&pLocal16);
    }
    sub_000000014101DBA0(&tLocal15);
    sub_000000014033AAB0(&tLocal11.n10);
    void* pLocal20 = bc::AllocatorInstance();
    pArg1->p2D8 = ((Interface_143035030_2*)pLocal20)->vf1(TempA{ (void*)(unsigned long long)pArg1->n150 }, 16);
    void* pLocal21 = c_str(&pArg1->n160);
    void* pLocal22 = pArg1->p2D8;
    sub_0000000143700300(pLocal22, pLocal21, (void*)"Cached Mesh Index Data");
    unsigned long long nLocal23 = (unsigned long long)pArg1->n150;
    void* pLocal24 = sub_00000001441ED110(sourceGrannyMesh);
    void* pLocal25 = pArg1->p2D8;
    memcpy(pLocal25, pLocal24, nLocal23);
    pArg1->n1D4 = sub_00000001430332A0((Object_1430332A0*)sourceGrannyMesh);
    void* pLocal26 = sub_00000001441ED5C0(sourceGrannyMesh);
    int nLocal27 = sub_00000001441ED540(sourceGrannyMesh);
    pArg1->n15C = GrannyGetTotalObjectSize(pLocal26);
    unsigned char nLocal28 = (unsigned char)sub_00000001430449D0(pArg1->n1D4, pArg1->n15C);
    if (!nLocal28)
    {
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xCC6, "Mesh vertex format is invalid. Filename: '%s', Mesh: '%s'", pArg2, sourceGrannyMesh->p00);
    }
    else
    {
        void* pLocal29 = 0;
        unsigned int nLocal30 = nLocal27 * pArg1->n15C;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal7.n08));
        tLocal7.n08 = 2;
        tLocal7.n0C = sub_0000000142CBC560(2, 0x800);
        tLocal7.n14 = nLocal30;
        tLocal7.n18 = pArg1->n15C;
        ((Name_14101EE10*)&tLocal7.n20)->operator=(pArg2);
        unsigned char nLocal31 = 0;
        if (g_000000014B0273C8)
        {
            Object_143035030_13 tLocal32;
            pArg1->p1D8 = ((Interface_143035030*)g_000000014B0273C8)->vf1(((Interface_143035030_1*)context->p10)->vf49(&tLocal32, &tLocal7.n08), (void*)(pArg2));
            if (!pArg1->p1D8)
            {
                LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xCDA, "Failed to allocate vertex buffer", pArg2, sourceGrannyMesh->p00);
#line 3291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
                BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to allocate vertex buffer\"", sub_000000014304CE40, "Failed to allocate vertex buffer", &c0, &c1->n00);
                unsigned char nLocal33 = 0;
                sub_000000014033AAB0(&tLocal1);
                return (unsigned char)nLocal33;
            }
            Object_143035030_14 tLocal34;
            if (!sub_000000014101F7F0((unsigned char*)((Interface_143035030_1*)context->p10)->vf1(&tLocal11.n40, ((Interface_143035030*)g_000000014B0273C8)->vf3(&tLocal34, pArg1->p1D8), &tLocal7.n08, nLocal31, &pLocal29)))
            {
                LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xCE2, "Failed to create vertex buffer", pArg2, sourceGrannyMesh->p00);
#line 3299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
                BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to create vertex buffer\"", sub_0000000141584510, "Failed to create vertex buffer", &c0, &c1->n00);
                unsigned char nLocal35 = 0;
                sub_000000014033AAB0(&tLocal1);
                return (unsigned char)nLocal35;
            }
        }
        else
        {
            if (!sub_000000014101F7F0((unsigned char*)((Interface_143035030_1*)context->p10)->vf2(&tLocal11.n48, &tLocal7.n08, nLocal31, &pLocal29)))
            {
                LogWrite("Mesh", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 0xCEC, "Failed to create vertex buffer", pArg2, sourceGrannyMesh->p00);
#line 3309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
                BC_ASSERT_HAND(false, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "false", "\"Failed to create vertex buffer\"", sub_0000000141584510, "Failed to create vertex buffer", &c0, &c1->n00);
                unsigned char nLocal36 = 0;
                sub_000000014033AAB0(&tLocal1);
                return (unsigned char)nLocal36;
            }
        }
        ZoneScoped((Object_14033A3B0*)(&tLocal11.n20), g_0000000147C767C8, 1);
        Object_143035030_15 tLocal37;
        PrismContext::GetThreadLoadingFrameBundle(context, &tLocal37);
        void* pLocal38 = ((Object_143035030_12*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal37)))->p00;
        void* pLocal39 = sub_00000001441ED640(sourceGrannyMesh);
        void* pLocal40 = pLocal29;
        sub_0000000142E70C40(context, &tLocal37, pLocal40, pLocal39, 0, nLocal30);
        if (false)
        {
            sub_00000001410153C0(&pLocal38);
        }
        sub_000000014101DBA0(&tLocal37);
        sub_000000014033AAB0(&tLocal11.n20);
        pArg1->p1C0 = pLocal29;
        pArg1->n1C8 = nLocal30;
        pArg1->n1CC = nLocal27;
        pArg1->n1D1 = (long long)pArg1->n15C == 24 ? 1 : 0;
        void* pLocal41 = &pArg1->n2E0;
        void* pLocal42 = bc::AllocatorInstance();
        void* pLocal43 = ((Interface_143035030_3*)pLocal42)->vf1((unsigned long long)nLocal30, 16);
        tLocal6.p00 = ((Object_143035030_16*)sub_00000001430555F0(pLocal41, &pLocal43))->p00;
        sub_0000000143700300(tLocal6.p00, c_str(&pArg1->n160), (void*)"Cached Mesh Vertex Data");
        memcpy(tLocal6.p00, sub_00000001441ED640(sourceGrannyMesh), (unsigned long long)(&((Object_143035030_17*)((unsigned long long)nLocal30))->n00));
    }
#line 3346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    BC_ASSERT_HAND(!sourceGrannyMesh->n10, (&c0 = *(const char*)(&pArg2), &c1 = *(Reported* const*)(&sourceGrannyMesh)), "sourceGrannyMesh->MorphTargetCount == 0", "\"Blend shapes are not supported!\"", sub_000000014304CCB0, "Blend shapes are not supported!", &c0, &c1->n00);
    int nLocal44 = sub_00000001441ED440(sourceGrannyMesh);
    Object_143035030_19* pLocal45 = (Object_143035030_19*)sub_00000001441ED4C0(sourceGrannyMesh);
    int nLocal46;
    while ((nLocal46 = nLocal44, --nLocal44, nLocal46))
    {
        Object_143035030_18 tLocal47;
        sub_0000000143059640(&tLocal47);
        tLocal47.n00 = pLocal45->n00;
        tLocal47.n04 = pLocal45->n08;
        tLocal47.n08 = pLocal45->n04;
        void* pLocal48 = &pArg1->n200;
        sub_0000000143067DD0(pLocal48, &tLocal47);
        pLocal45 = (Object_143035030_19*)(&pLocal45->n0C);
    }
    sub_0000000143032DA0((Object_143032DA0*)sourceGrannyMesh, &pArg1->nD0);
    Object_143035030_23 tLocal53;
    if (!pArg1->nEC || !pArg1->pF0)
    {
        Object_143035030_20 tLocal49;
        tLocal49.n00 = 0;
        tLocal49.n04 = (int)(long long)sub_0000000143068CF0(&pArg1->n200);
        Object_143035030_21 tLocal50 = {};
        tLocal49.n08 = sub_0000000140367200(&tLocal50, (void*)"default");
        void* pLocal51 = &pArg1->n1E8;
        sub_0000000143067CA0((Object_143067CA0_1*)pLocal51, &tLocal49);
    }
    else
    {
        void* pLocal52 = ((Object_143035030_22*)sub_00000001430539B0(&tLocal53, &pArg1->n1E8))->p00;
        void* pLocal54 = pLocal52;
        void* pLocal55 = (Object_143035030_24*)pArg1->pF0 + pArg1->nEC;
        void* pLocal56 = pArg1->pF0;
        sub_0000000143054880((void**)(&tLocal53.n08), (Object_143054880*)pLocal56, (Object_143054880*)pLocal55, pLocal54);
        pArg1->pF0 = sub_0000000143066250(&pArg1->n1E8);
    }
    if (pArg1->nF8 > 0)
    {
        void* pLocal57 = &pArg1->n108;
        sub_00000001430687B0(pLocal57, (void*)(long long)pArg1->nF8);
        void* pLocal58 = ((Object_143035030_25*)sub_00000001430539E0(&tLocal53.n10, &pArg1->n108))->p00;
        void* pLocal59 = pLocal58;
        void* pLocal60 = (Object_143035030_26*)pArg1->pFC + pArg1->nF8;
        void* pLocal61 = pArg1->pFC;
        sub_0000000143054910((void**)(&tLocal53.n18), (Object_143054910*)pLocal61, (Object_143054910*)pLocal60, pLocal59);
        pArg1->pFC = sub_0000000143066290(&pArg1->n108);
    }
    pArg1->n1B8 = 1;
    if (sub_00000001441E8F10(sourceGrannyMesh->p3C, sourceGrannyMesh->p44, (void*)"meshRenderLayer", &tLocal11.n30))
    {
        unsigned int nLocal62 = tLocal11.p38->n00;
        if (nLocal62 > 0)
        {
            pArg1->n1B8 = nLocal62;
        }
    }
    int nLocal63 = sourceGrannyMesh->n30;
    void* pLocal64 = &pArg1->n2A8;
    sub_0000000143068930(pLocal64, (void*)(long long)nLocal63);
    void* pLocal65 = &pArg1->n2C0;
    sub_0000000143068870(pLocal65, (void*)(long long)nLocal63);
    unsigned long long nLocal66 = 0;
    for (; nLocal66 < (unsigned long long)(long long)nLocal63; ++nLocal66)
    {
        void* pLocal67 = &pArg1->n2A8;
        void* pLocal68 = sub_00000001430554E0(pLocal67, &((Object_143035030_28*)sourceGrannyMesh->p34)[nLocal66].n00);
        Object_143035030_29* pLocal69 = (Object_143035030_29*)sub_0000000143055400((Object_143055400*)(&pArg1->n2C0));
        pLocal69->p00 = sub_000000014033DF70(pLocal68);
        memcpy(&pLocal69->n08, &((Object_143035030_28*)sourceGrannyMesh->p34)[nLocal66].n08, 12);
        memcpy(&pLocal69->n14, &((Object_143035030_28*)sourceGrannyMesh->p34)[nLocal66].n14, 12);
    }
    pArg1->p84 = c_str(&pArg1->n160);
    pArg1->nB4 = nLocal63;
    pArg1->pB8 = sub_00000001430662B0(&pArg1->n2C0);
    unsigned char nLocal70 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal70;
}
