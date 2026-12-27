// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Buffer;
struct D2AssertSite;
struct Element_142D3C2C0;
struct Object_14033A3B0;
struct Object_1405338E0;
struct Object_1410625B0;
struct Object_14106F570;
struct Object_142D0C4D0_1;
struct Object_142D0C8E0;
struct Object_142D0C8E0_1;
struct Object_142D0C8E0_2;
struct Object_142D0CD80_13;
struct Object_142D0CD80_2;
struct Object_14376F3C0;
struct Streamer;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142D08D20;
struct Object_142D08D20_1;
struct Object_142D08D20_2;
struct Object_142D08D20_3;
struct Object_142D08D20_4;
struct Object_142D08D20_5;
struct Object_142D08D20_6;
struct Object_142D08D20_7;
struct Object_142D08D20_8;
struct Object_142D08D20_9;
struct Object_142D08D20_10;
struct Object_142D08D20_11;
struct Object_142D08D20_12;
struct Object_142D08D20_13;
struct Object_142D08D20_14;
struct Object_142D08D20_15;
struct Object_142D08D20_16;
struct Object_142D08D20_17;
struct Object_142D08D20_18;
struct Object_142D08D20_19;
struct Object_142D08D20_20;
struct Object_142D08D20_21;
struct Object_142D08D20_22;
struct Object_142D08D20_23;
struct Object_1410625B0
{
    Object_1410625B0(void*);   // 0x00000001410625B0
    Object_1410625B0(const Object_1410625B0&);
    void* _unk0x00[1];
};
struct Object_142D08D20
{
    void* _unk0x00[2];
};
struct Object_142D08D20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6FF];
    unsigned char n708;                 // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                 // 0x720
    char _unk0x721[0x17];
    unsigned char n738;                 // 0x738
    char _unk0x739[0x7];
    unsigned char n740;                 // 0x740
    char _unk0x741[0x8F];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0x28F];
    int nA60;                           // 0xA60
    char _unk0xA64[0xC];
    unsigned char nA70;                 // 0xA70
    char _unk0xA71[0x2D9F];
    unsigned char n3810;                // 0x3810
    char _unk0x3811[0x95F];
    void* p4170;                        // 0x4170
    unsigned char n4178;                // 0x4178
    char _unk0x4179[0x4AF];
    unsigned char n4628;                // 0x4628
};
struct Object_142D08D20_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_142D08D20_3
{
    void* _unk0x00[3];
};
struct Object_142D08D20_4
{
    void* _unk0x00[3];
};
struct Object_142D08D20_5
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D08D20_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x5CF];
    unsigned char n740;                 // 0x740
};
struct Object_142D08D20_7
{
    long long _unk0x00[24];
};
struct Object_142D08D20_8
{
    long long _unk0x00[38];
};
struct Object_142D08D20_9
{
    void* _unk0x00[2];
};
struct Object_142D08D20_10
{
    void* _unk0x00[2];
};
struct Object_142D08D20_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB7];
    unsigned char n150;                 // 0x150
    char _unk0x151[0xB7];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xB7];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x19F];
    unsigned char n460;                 // 0x460
};
struct Object_142D08D20_12
{
    long long _unk0x00[5];
};
struct Object_142D08D20_13
{
    long long _unk0x00[5];
};
struct Object_142D08D20_14
{
    unsigned char n00;                  // 0x00
};
struct Object_142D08D20_15
{
    unsigned char n00;                  // 0x00
};
struct Object_142D08D20_16
{
    long long _unk0x00[5];
};
struct Object_142D08D20_17
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D08D20_18
{
    unsigned char n00;                  // 0x00
};
struct Object_142D08D20_19
{
    long long _unk0x00[5];
};
struct Object_142D08D20_20
{
    unsigned char n00;                  // 0x00
};
struct Object_142D08D20_21
{
    long long _unk0x00[5];
};
struct Object_142D08D20_22
{
    unsigned char n00;                  // 0x00
};
struct Object_142D08D20_23
{
    long long _unk0x00[5];
};
struct Interface_142D08D20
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
    virtual void vf32(void*, int, int, int, void*);
};
struct Interface_142D08D20_1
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
    virtual void vf32(void*, int, int, int, void*);
};
struct Interface_142D08D20_2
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
    virtual void vf32(void*, int, int, int, void*);
};
struct Interface_142D08D20_3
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
    virtual void vf32(void*, int, int, int, void*);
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
struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Vector_142D3C2C0
{
    Element_142D3C2C0& operator[](unsigned long long);   // 0x0000000142D3C2C0
    void* _unk0x00[1];
};
extern char g_00000001479CA530[];   // 0x00000001479CA530
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000140335510_FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs another function here has the name and the same parameters
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014038F960();   // 0x000000014038F960
bool sub_0000000140423E50(D2AssertSite*, const char*, void* const&);   // 0x0000000140423E50
// iblis: differs the variables are handed on by their address
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
bool sub_0000000140A28D60(D2AssertSite*, const char*, void* const&);   // 0x0000000140A28D60
// iblis: differs the variables are handed on by their address
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
bool sub_000000014152EAB0(void*);   // 0x000000014152EAB0
void* sub_000000014179C840(void*, int);   // 0x000000014179C840
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142D0C4D0(void*, void*, Object_142D0C4D0_1*, void*, unsigned char);   // 0x0000000142D0C4D0
bool sub_0000000142D0C8E0(Object_142D0C8E0_1*, Object_142D0C8E0_2*, Object_142D0C8E0*);   // 0x0000000142D0C8E0
unsigned char InitializeGrassAndClutterConstants(Object_142D0CD80_2*, void*, Object_142D0CD80_13*, void*);   // 0x0000000142D0CD80
void sub_0000000142D154A0(void*, unsigned char);   // 0x0000000142D154A0
void sub_0000000142D15700(void*, unsigned char);   // 0x0000000142D15700
void sub_0000000142D15AB0(void*, unsigned char);   // 0x0000000142D15AB0
void sub_0000000142D15CB0(void*, unsigned char);   // 0x0000000142D15CB0
bool sub_0000000142D16B40(void*, void*);   // 0x0000000142D16B40
bool sub_0000000142D1B9F0(void*, void*, void*, void*);   // 0x0000000142D1B9F0
int sub_0000000142D202E0(void*);   // 0x0000000142D202E0
void sub_0000000142D278D0(void*);   // 0x0000000142D278D0
void sub_0000000142D3A540(void*);   // 0x0000000142D3A540
void* sub_0000000142D3AE20(void*, void*);   // 0x0000000142D3AE20
bool sub_0000000142D3BD50(void*, void*);   // 0x0000000142D3BD50
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C1E0(void*, void*);   // 0x0000000142D3C1E0
void* sub_0000000142D3C4E0(void*);   // 0x0000000142D3C4E0
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void sub_0000000142D45F10(void*);   // 0x0000000142D45F10
void* sub_0000000142D46490(void*, void*);   // 0x0000000142D46490
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void sub_0000000142D46D60(void*, void*, void*);   // 0x0000000142D46D60
void* sub_0000000142D4A300(void*);   // 0x0000000142D4A300
void sub_0000000142D56C40();   // 0x0000000142D56C40
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void sub_0000000142FD5760(Object_1410625B0);   // 0x0000000142FD5760
// iblis: differs an object is passed by value
void* sub_0000000142FD58E0(void*, void*);   // 0x0000000142FD58E0
unsigned char sub_0000000142FD5980(void*, void*);   // 0x0000000142FD5980
bool sub_0000000143141F00();   // 0x0000000143141F00
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the pointer types here are ours, and the code is the same

namespace BiomeSystem { void OnUpdateBiome(void* pArg1, int nArg2); }
// 0x0000000142D08D20
void BiomeSystem::OnUpdateBiome(void* pArg1, int nArg2)
{
    Object_142D08D20 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479CA530, 1);
    void* pLocal2 = (void*)((long long*)pArg1)[0];
    void* pLocal3;
    Lock_143E5C680(&pLocal3, g_000000014AFCBFE0);
    void* pLocal4;
    Lock_143E5C680(&pLocal4, g_000000014AFCBFE8);
    Object_142D08D20_6* pLocal5 = 0;
    void* pLocal6;
    sub_0000000141104E40(&pLocal6, 0);
    void* pLocal7;
    sub_0000000142D45B90(g_000000014AFCBF98, &pLocal7);
    void* pLocal8;
    for (; sub_0000000142D3BDA0(&pLocal7, sub_0000000142D46500(g_000000014AFCBF98, &pLocal8)); sub_0000000142D3C750(&pLocal7))
    {
        if (!sub_00000001437763E0((unsigned char*)pLocal2, (unsigned char*)c_str(&((Object_142D08D20_1*)sub_00000001403888E0(&((Object_142D08D20_2*)sub_0000000142D3C510(&pLocal7))->nC0))->n08)))
        {
            Object_142D08D20_3 tLocal9;
            sub_0000000142D46D60(g_000000014AFCBFC0, &tLocal9, sub_0000000142D3C510(&pLocal7));
            Object_142D08D20_4 tLocal10;
            if (sub_0000000142D3BD50(&tLocal9, sub_0000000142D46490(g_000000014AFCBFC0, &tLocal10)))
            {
                pLocal5 = (Object_142D08D20_6*)(&((Object_142D08D20_5*)sub_0000000142D3C4E0(&tLocal9))->nB8);
                sub_0000000142D3AE20(&pLocal6, &((Object_142D08D20_2*)sub_0000000142D3C510(&pLocal7))->nC0);
            }
            else
            {
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x79F, "Attempting to update biome %s via debug link and found Biome is loaded but missing BiomeDesc?", pLocal2);
            }
            break;
        }
    }
    if (sub_0000000142D16B40(&pLocal6, 0))
    {
        sub_0000000140386E50(&pLocal6);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal11 = (void*)((long long*)pArg1)[1];
    void* pLocal12 = (void*)((long long*)pArg1)[2];
    void* pLocal13 = (void*)((long long*)pArg1)[3];
    void* pLocal14 = (void*)((long long*)pArg1)[4];
    void* pLocal15 = (void*)((long long*)pArg1)[5];
    if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"IBLSettings.cubemapFilename"))
    {
        sub_00000001404B6580(&pLocal5->nB8, pLocal13);
        void* pLocal16 = sub_000000014038F960();
        void* pLocal17 = c_str(&pLocal5->nB8);
        void* pLocal19;
        void* pLocal18 = FindOrLoadTexture(pLocal16, &pLocal19, pLocal17);
        *(Class_1412CFB90*)(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n738) = pLocal18;
        ((Temp_1410668D0*)(&pLocal19))->Temp_1410668D0::~Temp_1410668D0();
#line 1974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        BC_ASSERT_WITH((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n738)) == (E8)2, "biome->iblSpecularCubemap->GetLoadingState() == TextureData::LoadState::Ready", "\"Unable to load IBL cubemap texture! Has it been built?\"", sub_0000000140A28D60, "Unable to load IBL cubemap texture! Has it been built?", c_str(&pLocal5->nB8));
        sub_0000000142FD5760(Object_1410625B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n738));
        Object_142D08D20_7 tLocal21;
        void* pLocal20 = sub_0000000142FD58E0(&tLocal21, pLocal13);
        MoveFrom(&pLocal5->n170, pLocal20);
        FreeBuffer(*(Buffer*)(&tLocal21));
        Object_142D08D20_8 tLocal22;
        sub_0000000140B45650(&tLocal22, &pLocal5->n170);
        void* pLocal23 = sub_00000001419855E0();
        Object_142D08D20_9 tLocal24;
        sub_0000000141985900((Streamer*)pLocal23, &tLocal24, &tLocal22, 0);
#line 1981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        BC_ASSERT_WITH(sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal24))->operator->()), "shFileHandle->IsValid()", "\"Unable to load IBL spherical harmonics file! Has it been built?\"", sub_0000000140423E50, "Unable to load IBL spherical harmonics file! Has it been built?", c_str(&pLocal5->n170));
        sub_0000000142FD5980(&tLocal24, &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n740);
        ReleaseBuffer(*(Buffer*)(&tLocal24));
        ((Object_141321170_1404270D0*)(&tLocal22))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    Object_142D08D20_10 tLocal26;
    void* pLocal25;
    sub_000000014179C840(&pLocal25, sub_0000000141094AE0(sub_0000000141096820(&tLocal26, (void*)"TerrainLayer", (void*)12)));
    if (sub_000000014152EAB0(&pLocal25))
    {
        int nLocal27 = 0;
        for (; nLocal27 < ((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->nA60; ++nLocal27)
        {
            void* pLocal28 = &pLocal5->n740;
            Object_142D08D20_11* pLocal29 = (Object_142D08D20_11*)&((Vector_142D3C2C0*)pLocal28)->operator[]((long long)nLocal27);
            if (sub_00000001437763E0((unsigned char*)pLocal11, (unsigned char*)c_str(&pLocal29->n00)))
            {
                continue;
            }
            if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"Clutter.Clear"))
            {
                sub_0000000142D45F10(&pLocal29->n460);
                void* pLocal30 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n4178;
                void* pLocal31 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->nA70;
                void* pLocal32 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n3810;
                void* pLocal33 = pLocal5;
                InitializeGrassAndClutterConstants((Object_142D0CD80_2*)pLocal33, pLocal32, (Object_142D0CD80_13*)pLocal31, pLocal30);
                break;
            }
            if (bcStrStr(pLocal12, (void*)"Clutter."))
            {
                Object_142D08D20_12 tLocal34;
                unsigned char nLocal35;
                String_143E5C680(&tLocal34, pLocal14, (unsigned long long)Allocator_143E5C680(&nLocal35));
                int nLocal36 = sub_000000014376F3C0(&tLocal34, 0, 10);
                sub_0000000140335510_FreeBuffer(*(Buffer*)(&tLocal34));
                while (sub_0000000140382210((unsigned long long)(sub_0000000142D4A300(&pLocal29->n460))) <= nLocal36)
                {
                    sub_0000000142D278D0(&pLocal29->n460);
                }
            }
            if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"Clutter.ModelFilename"))
            {
                Object_142D08D20_13 tLocal37;
                unsigned char nLocal38;
                String_143E5C680(&tLocal37, pLocal14, (unsigned long long)Allocator_143E5C680(&nLocal38));
                int nLocal39 = sub_000000014376F3C0(&tLocal37, 0, 10);
                sub_0000000140335510_FreeBuffer(*(Buffer*)(&tLocal37));
                void* pLocal40 = &pLocal29->n460;
                Object_142D08D20_14* pLocal41 = (Object_142D08D20_14*)sub_0000000142D3C1E0(pLocal40, (void*)(long long)nLocal39);
                sub_00000001404B6580(&pLocal41->n00, pLocal13);
                void* pLocal42 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n4178;
                void* pLocal43 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->nA70;
                void* pLocal44 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n3810;
                void* pLocal45 = pLocal5;
                InitializeGrassAndClutterConstants((Object_142D0CD80_2*)pLocal45, pLocal44, (Object_142D0CD80_13*)pLocal43, pLocal42);
                break;
            }
            if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"Albedo"))
            {
                sub_00000001404B6580(&pLocal29->n98, pLocal13);
                Object_142D08D20_15 tLocal46 = {};
                Object_142D08D20_16 tLocal47;
                sub_0000000142D154A0(&tLocal47, tLocal46.n00);
                void* pLocal49;
                void* pLocal48 = sub_0000000142D0C4D0(&pLocal49, (void*)"ALB", (Object_142D0C4D0_1*)pLocal5, &tLocal47, 1);
                *(Class_1412CFB90*)(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708) = pLocal48;
                ((Temp_1410668D0*)(&pLocal49))->Temp_1410668D0::~Temp_1410668D0();
                sub_0000000142D3A540(&tLocal47);
                if (sub_000000014106B240(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708))
                {
                    void* aLocal51[] = { sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720)) };
                    void* pLocal50 = ((Object_142D08D20_17*)sub_0000000142B782F0())->p10;
                    ((Interface_142D08D20*)pLocal50)->vf32(((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->p4170, 0, 0, sub_0000000142D202E0(aLocal51), aLocal51);
                }
                break;
            }
            else
            {
                if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"ORM"))
                {
                    sub_00000001404B6580(&pLocal29->n150, pLocal13);
                    Object_142D08D20_18 tLocal52 = {};
                    Object_142D08D20_19 tLocal53;
                    sub_0000000142D15CB0(&tLocal53, tLocal52.n00);
                    void* pLocal55;
                    void* pLocal54 = sub_0000000142D0C4D0(&pLocal55, (void*)"ORM", (Object_142D0C4D0_1*)pLocal5, &tLocal53, 1);
                    *(Class_1412CFB90*)(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718) = pLocal54;
                    ((Temp_1410668D0*)(&pLocal55))->Temp_1410668D0::~Temp_1410668D0();
                    sub_0000000142D3A540(&tLocal53);
                    if (sub_000000014106B240(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718))
                    {
                        void* aLocal57[] = { sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720)) };
                        void* pLocal56 = ((Object_142D08D20_17*)sub_0000000142B782F0())->p10;
                        ((Interface_142D08D20_1*)pLocal56)->vf32(((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->p4170, 0, 0, sub_0000000142D202E0(aLocal57), aLocal57);
                    }
                    break;
                }
                else
                {
                    if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"Normal"))
                    {
                        sub_00000001404B6580(&pLocal29->n208, pLocal13);
                        Object_142D08D20_20 tLocal58 = {};
                        Object_142D08D20_21 tLocal59;
                        sub_0000000142D15AB0(&tLocal59, tLocal58.n00);
                        void* pLocal61;
                        void* pLocal60 = sub_0000000142D0C4D0(&pLocal61, (void*)"NRM", (Object_142D0C4D0_1*)pLocal5, &tLocal59, 1);
                        *(Class_1412CFB90*)(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710) = pLocal60;
                        ((Temp_1410668D0*)(&pLocal61))->Temp_1410668D0::~Temp_1410668D0();
                        sub_0000000142D3A540(&tLocal59);
                        if (sub_000000014106B240(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710))
                        {
                            void* aLocal63[] = { sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720)) };
                            void* pLocal62 = ((Object_142D08D20_17*)sub_0000000142B782F0())->p10;
                            ((Interface_142D08D20_2*)pLocal62)->vf32(((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->p4170, 0, 0, sub_0000000142D202E0(aLocal63), aLocal63);
                        }
                        break;
                    }
                    else
                    {
                        if (!sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)"Noise"))
                        {
                            sub_00000001404B6580(&pLocal29->n2C0, pLocal13);
                            Object_142D08D20_22 tLocal64 = {};
                            Object_142D08D20_23 tLocal65;
                            sub_0000000142D15700(&tLocal65, tLocal64.n00);
                            void* pLocal67;
                            void* pLocal66 = sub_0000000142D0C4D0(&pLocal67, (void*)"NOISE", (Object_142D0C4D0_1*)pLocal5, &tLocal65, 1);
                            *(Class_1412CFB90*)(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720) = pLocal66;
                            ((Temp_1410668D0*)(&pLocal67))->Temp_1410668D0::~Temp_1410668D0();
                            sub_0000000142D3A540(&tLocal65);
                            if (sub_000000014106B240(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720))
                            {
                                void* aLocal69[] = { sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n708)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n710)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n718)), sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n720)) };
                                void* pLocal68 = ((Object_142D08D20_17*)sub_0000000142B782F0())->p10;
                                ((Interface_142D08D20_3*)pLocal68)->vf32(((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->p4170, 0, 0, sub_0000000142D202E0(aLocal69), aLocal69);
                            }
                            break;
                        }
                    }
                }
            }
            if (sub_0000000142D1B9F0(pLocal29, pLocal12, pLocal15, pLocal13))
            {
                void* pLocal70 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n4628;
                void* pLocal71 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n7D0;
                void* pLocal72 = pLocal5;
                sub_0000000142D0C8E0((Object_142D0C8E0_1*)pLocal72, (Object_142D0C8E0_2*)pLocal71, (Object_142D0C8E0*)pLocal70);
                void* pLocal73 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n4178;
                void* pLocal74 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->nA70;
                void* pLocal75 = &((Object_142D08D20_1*)sub_00000001403888E0(&pLocal6))->n3810;
                void* pLocal76 = pLocal5;
                InitializeGrassAndClutterConstants((Object_142D0CD80_2*)pLocal76, pLocal75, (Object_142D0CD80_13*)pLocal74, pLocal73);
                break;
            }
        }
    }
    sub_0000000142D56C40();
    sub_0000000143141F00();
    sub_0000000140386E50(&pLocal6);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_000000014033AAB0(&tLocal1);
}
