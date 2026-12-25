// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1410D7960_1;
struct sub_000000014033A950_Object;
struct Object_142D058F0;
struct Object_142D058F0_1;
struct Object_142D058F0_2;
struct Object_142D058F0_3;
struct Object_142D058F0_4;
struct Object_142D058F0_5;
struct Object_142D058F0
{
    void* _unk0x00[2];
};
struct Object_142D058F0_1
{
    void* _unk0x00[4];
};
struct Object_142D058F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D058F0_3
{
    void* _unk0x00[2];
};
struct Object_142D058F0_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D058F0_5
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

extern char g_00000001479CA228[];   // 0x00000001479CA228
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001411085D0(void*);   // 0x00000001411085D0
void sub_000000014110BBE0(void*);   // 0x000000014110BBE0
void* sub_0000000141124C10(void*);   // 0x0000000141124C10
void* sub_00000001411287B0(void*);   // 0x00000001411287B0
void* sub_000000014112AF40(Object_1410D7960_1*, void*, void*);   // 0x000000014112AF40
void BeginPreload(void*);   // 0x0000000142D05210
namespace BiomeSystem { 
void Unload(void*);   // 0x0000000142D05570
}
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D45C10(void*);   // 0x0000000142D45C10
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D465A0(void*);   // 0x0000000142D465A0
void* sub_0000000142D47040(void*, void*);   // 0x0000000142D47040

namespace BiomeSystem {
// 0x0000000142D058F0
void PreloadBiomeSet(void* pArg1)
{
    Object_142D058F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CA228, 1);
    Object_142D058F0_1 tLocal2;
    sub_00000001411085D0(&tLocal2);
    void* pLocal3;
    Lock_143E5C680(&pLocal3, g_000000014AFCBFE0);
    void* pLocal4 = g_000000014AFCBF98;
    void* pLocal5;
    sub_0000000142D45B90(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000142D46500(pLocal4, &pLocal6);
    for (; sub_0000000142D3BDA0(&pLocal5, &pLocal6); sub_0000000142D3C750(&pLocal5))
    {
        Object_142D058F0_2* pLocal7 = (Object_142D058F0_2*)sub_0000000142D3C5E0(&pLocal5);
        if (sub_0000000142D47040(pArg1, &pLocal7->n00) == sub_0000000142D465A0(pArg1) && (E8)(unsigned char)sub_0000000142D3C470(&pLocal7->nB8) == (E8)2)
        {
            Object_142D058F0_3 tLocal8;
            sub_000000014112AF40((Object_1410D7960_1*)(&tLocal2), &tLocal8, &pLocal7->n00);
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    void* pLocal9 = &tLocal2;
    Object_142D058F0_4* pLocal10 = (Object_142D058F0_4*)sub_0000000141124C10(pLocal9);
    void* pLocal11 = sub_00000001411287B0(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_142D058F0_4*)(&pLocal10->nB8))
    {
        void* pLocal12 = pLocal10;
        BiomeSystem::Unload(c_str(pLocal12));
    }
    void* pLocal13 = pArg1;
    Object_142D058F0_5* pLocal14 = (Object_142D058F0_5*)sub_0000000142D45C10(pLocal13);
    void* pLocal15 = sub_0000000142D465A0(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_142D058F0_5*)(&pLocal14->nB8))
    {
        void* pLocal16 = pLocal14;
        BeginPreload(c_str(pLocal16));
    }
    sub_000000014110BBE0(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
