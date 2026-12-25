// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct sub_000000014033A950_Object;
struct Object_142D05570;
struct Object_142D05570_1;
struct Object_142D05570_2;
struct Object_142D05570_3;
struct Object_142D05570_4;
struct Object_142D05570
{
    void* _unk0x00[2];
};
struct Object_142D05570_1
{
    void* _unk0x00[24];
};
struct Object_142D05570_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_142D05570_3
{
    unsigned int n00;                   // 0x00
};
struct Object_142D05570_4
{
    long long _unk0x00[24];
};

extern char g_00000001479CA200[];   // 0x00000001479CA200
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
extern char g_000000014AFCC008[];   // 0x000000014AFCC008
extern char g_000000014AFCC180[];   // 0x000000014AFCC180
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_000000014110C5C0(void*, void*);   // 0x000000014110C5C0
bool sub_0000000142D16A80(void*, void*);   // 0x0000000142D16A80
void* sub_0000000142D36720(void*, void*);   // 0x0000000142D36720
void sub_0000000142D36770(void*);   // 0x0000000142D36770
void* sub_0000000142D3ADC0(void*, void*);   // 0x0000000142D3ADC0
void* sub_0000000142D3AE20(void*, void*);   // 0x0000000142D3AE20
bool sub_0000000142D3BD00(void*, void*);   // 0x0000000142D3BD00
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
bool sub_0000000142D46410(void*);   // 0x0000000142D46410
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void sub_0000000142D46A10(void*, void*);   // 0x0000000142D46A10
void sub_0000000142D46CD0(void*, void*, void*);   // 0x0000000142D46CD0
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0
void* sub_0000000142D49480(void*);   // 0x0000000142D49480
void* sub_0000000142D4A180(void*, unsigned long long, unsigned char);   // 0x0000000142D4A180
void sub_0000000142D56AB0();   // 0x0000000142D56AB0
bool sub_0000000143141F00();   // 0x0000000143141F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace BiomeSystem { void Unload(void* pArg1); }
// 0x0000000142D05570
void BiomeSystem::Unload(void* pArg1)
{
    Object_142D05570 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479CA200, 1);
    if (!pArg1 || !(char)((unsigned char*)pArg1)[0])
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x4A8, "Trying unload a biome using an empty filename.");
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2;
    sub_0000000142D36770(&pLocal2);
    void* pLocal3;
    Lock_143E5C680(&pLocal3, g_000000014AFCBFE0);
    unsigned char nLocal5;
    Object_142D05570_1 tLocal4;
    sub_0000000140354F20(&tLocal4, pArg1, Allocator_143E5C680(&nLocal5));
    void* pLocal6;
    sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal6, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    void* pLocal7;
    if (sub_0000000142D3BD00(&pLocal6, sub_0000000142D46500(g_000000014AFCBF98, &pLocal7)))
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x4B5, "Trying to unload %s but it's not loaded.", pArg1);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        sub_0000000140386E50(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000142D3AE20(&pLocal2, &((Object_142D05570_2*)sub_0000000142D3C510(&pLocal6))->nC0);
    sub_0000000142D4A180(g_000000014AFCC180, (unsigned long long)((Object_142D05570_3*)sub_00000001403888E0(&((Object_142D05570_2*)sub_0000000142D3C510(&pLocal6))->nC0))->n00, 0);
    void* pLocal8 = pLocal6;
    void* pLocal9;
    sub_0000000142D46CD0(g_000000014AFCBF98, &pLocal9, pLocal8);
    if (sub_0000000142D46410(g_000000014AFCBF98))
    {
        sub_0000000142D56AB0();
        sub_0000000142D49480(g_000000014AFCC180);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    LogWrite("Biome", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x4C5, "Unloading %s", pArg1);
    sub_0000000143141F00();
    if (sub_0000000142D16A80(g_000000014AFCC008, &pLocal2))
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x4CA, "Unloaded %s but it's currently active! The active biome is now invalid.", pArg1);
        void* pLocal10;
        sub_0000000142D36720(&pLocal10, 0);
        sub_0000000142D3ADC0(g_000000014AFCC008, &pLocal10);
        sub_0000000140386E20(&pLocal10);
    }
    void* pLocal11;
    sub_0000000141104E40(&pLocal11, 0);
    sub_000000014110C5C0(&pLocal2, &pLocal11);
    sub_0000000140386E50(&pLocal11);
    void* pLocal12;
    Lock_143E5C680(&pLocal12, g_000000014AFCBFE8);
    Object_142D05570_4 tLocal13;
    unsigned char nLocal14;
    sub_0000000140354F20(&tLocal13, pArg1, Allocator_143E5C680(&nLocal14));
    sub_0000000142D46A10(g_000000014AFCBFC0, &tLocal13);
    FreeBuffer(*(Buffer*)(&tLocal13));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal12));
    sub_0000000140386E50(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
