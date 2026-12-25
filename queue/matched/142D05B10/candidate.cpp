// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

struct BiomeSystem;
struct Object_141066270;
struct Object_14106F6E0;
struct Object_1413AD9E0;
struct Object_142D05B10;
struct Object_142D05B10_1;
struct Object_142D05B10_2;
struct Object_142D05B10_3;
struct Object_142D05B10_4;
struct Object_142D05B10_5;
struct Object_142D05B10_6;
struct Object_142D05B10_7;
struct Object_142D05B10_8;
struct Object_142D05B10_9;
struct Object_142FA4180;
struct sub_00000001410625B0_Arg;
struct sub_00000001410625B0_Arg
{
    sub_00000001410625B0_Arg(void*);   // 0x00000001410625B0
    sub_00000001410625B0_Arg(const sub_00000001410625B0_Arg&);
    char _unk0x00[0x8];
};
struct Object_142D05B10_9
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_142D05B10_8
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142D05B10_7
{
    char _unk0x00[0x740];
    unsigned char n740;                     // 0x740
};
struct Object_142D05B10_6
{
    char _unk0x00[0x738];
    unsigned char n738;                     // 0x738
};
struct Object_142D05B10_5
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142D05B10_4
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142D05B10_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142D05B10_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142D05B10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D05B10
{
    void* _unk0x00[2];
};
struct BiomeSystem
{
    void* GetBiome(void*, unsigned char);   // 0x0000000142D06080
    char ac00[1];                           // 0x00
};
struct Object_141066270
{
    char _unk0x00[0x60];
};
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};
struct Object_1413AD9E0
{
    unsigned char n00;                      // 0x00
};

extern char g_00000001479CA3D8[];   // 0x00000001479CA3D8
extern unsigned char g_0000000149A61679;   // 0x0000000149A61679
extern char g_000000014AFCC008[];   // 0x000000014AFCC008
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014037A560(void*, void*);   // 0x000000014037A560
void sub_0000000140386E50(void*);   // 0x0000000140386E50
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* sub_0000000141063280(void*);   // 0x0000000141063280
void sub_0000000141066270(Object_141066270*);   // 0x0000000141066270
void* sub_000000014106B460(void*);   // 0x000000014106B460
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142D16640(void*, void*);   // 0x0000000142D16640
bool sub_0000000142D1E0A0(void*, void*, unsigned char);   // 0x0000000142D1E0A0
void* sub_0000000142D3BDF0(void*, void*);   // 0x0000000142D3BDF0
void* sub_0000000142D45B80(void*);   // 0x0000000142D45B80
void* sub_0000000142D46470(void*);   // 0x0000000142D46470
float sub_0000000142FA4180(Object_142FA4180*, void*);   // 0x0000000142FA4180
void sub_0000000142FD5760(sub_00000001410625B0_Arg);   // 0x0000000142FD5760
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142FD5880(void*);   // 0x0000000142FD5880
bool sub_0000000143141F00();   // 0x0000000143141F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D05B10
void SetCurrentBiome(BiomeSystem* pArg1)
{
    Object_142D05B10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479CA3D8, 1);
    if (!pArg1 || !pArg1->ac00[0])
    {
        if (g_0000000149A61679)
        {
            g_0000000149A61679 = 0;
            LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x59C, (char const*)"Trying to set the current biome using an empty filename. Leaving %s as current biome.", sub_0000000140388800(g_000000014AFCC008) ? sub_000000014033DC20(&((Object_142D05B10_1*)sub_00000001403888C0(g_000000014AFCC008))->n08) : (void*)"<invalid>");
        }
        Object_142FA4180* pLocal2 = (Object_142FA4180*)sub_000000014106F6E0((Object_14106F6E0*)GetInstance());
        Object_141066270 tLocal3;
        VectorConstructorIterator(&tLocal3, 16, 6, (void(*)(void*))sub_0000000141063280);
        sub_0000000142FA4180(pLocal2, &tLocal3);
        sub_0000000141066270(&tLocal3);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    g_0000000149A61679 = 1;
    void* pLocal4;
    ((BiomeSystem*)(&pLocal4))->GetBiome(pArg1, 1);
    if (sub_00000001404B6740(&pLocal4) && sub_000000014037A560(&pLocal4, g_000000014AFCC008))
    {
        LogWrite((char const*)"Biome", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x5AA, (char const*)"Setting current biome to %s.", pArg1);
        Object_142D05B10_2 tLocal5 = {};
        unsigned char nLocal6 = tLocal5.n00;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000142D46470(&((Object_142D05B10_3*)sub_00000001403888E0(&pLocal4))->nA0);
        void* pLocal9 = sub_0000000142D45B80(&((Object_142D05B10_4*)sub_00000001403888E0(&pLocal4))->nA0);
        bool hasNullDefinition = sub_0000000142D1E0A0(pLocal9, pLocal8, nLocal7);
#line 1454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        D2_ASSERT_MESSAGE(!hasNullDefinition, "Biome should always have valid visdata definition - even if it's just [default]!");
        Object_142FA4180* pLocal10 = (Object_142FA4180*)sub_000000014106F6E0((Object_14106F6E0*)GetInstance());
        void* pLocal11 = &((Object_142D05B10_5*)sub_00000001403888E0(&pLocal4))->nA0;
        sub_0000000142FA4180(pLocal10, pLocal11);
        sub_0000000142FD5760(sub_00000001410625B0_Arg(&((Object_142D05B10_6*)sub_00000001403888E0(&pLocal4))->n738));
        sub_0000000142FD5880(&((Object_142D05B10_7*)sub_00000001403888E0(&pLocal4))->n740);
        sub_0000000142D16640(g_000000014AFCC008, &pLocal4);
        void* pLocal12 = &((Object_142D05B10_8*)sub_00000001403888C0(g_000000014AFCC008))->nA0;
        void* pLocal13 = sub_000000014106F540(sub_000000014106B460(sub_0000000142D3BDF0(pLocal12, (void*)2)));
        sub_00000001404B6580(&((Object_142D05B10_9*)sub_00000001413AD9E0((Object_1413AD9E0*)GetInstance()))->nE0, pLocal13);
        sub_0000000143141F00();
    }
    sub_0000000140386E50(&pLocal4);
    sub_000000014033AAB0(&tLocal1);
}
