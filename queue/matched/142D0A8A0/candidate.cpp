// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D0A8A0;
struct Object_142D0A8A0_1;
struct Object_142D0A8A0_2;
struct Object_142D0A8A0_3;
struct Object_142D0A8A0_4;
struct Object_142D37AE0;
struct Object_142D3B450;
struct Object_142D3B450_1;
struct sub_000000014033A950_Object;
struct Object_142D0A8A0_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D0A8A0_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D0A8A0_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D0A8A0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D0A8A0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct Object_142D37AE0
{
    char _unk0x00[0x10320];
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
extern char g_000000014AFCC080[];   // 0x000000014AFCC080
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_000000014110C5C0(void*, void*);   // 0x000000014110C5C0
void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0
void BlockForBiomeTextures(void*);   // 0x0000000142D0F260
bool sub_0000000142D0F360(void*, void*, void*, unsigned char);   // 0x0000000142D0F360
void* sub_0000000142D1B490(void*, void*);   // 0x0000000142D1B490
void* sub_0000000142D37AE0(Object_142D37AE0*);   // 0x0000000142D37AE0
float sub_0000000142D3A7C0(void*);   // 0x0000000142D3A7C0
bool sub_0000000142D3AA70(void*, unsigned char);   // 0x0000000142D3AA70
void* sub_0000000142D3AE20(void*, void*);   // 0x0000000142D3AE20
void* sub_0000000142D3B450(Object_142D3B450*, Object_142D3B450_1*);   // 0x0000000142D3B450
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3BE90(void*, void*);   // 0x0000000142D3BE90
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0
bool sub_0000000143141F00();   // 0x0000000143141F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0A8A0
void sub_0000000142D0A8A0(char* pArg1)
{
    if (!pArg1 || !pArg1[0])
    {
        LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 956, (char const*)"Trying reload a biome with an empty filename.");
        return;
    }
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AFCBFE0);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_0000000140354F20(&tLocal2, pArg1, sub_0000000140335370(&nLocal3));
    void* pLocal4;
    sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal4, &tLocal2);
    FreeBuffer(tLocal2);
    void* pLocal5;
    if (sub_0000000142D3BDA0(&pLocal4, sub_0000000142D46500(g_000000014AFCBF98, &pLocal5)))
    {
        LogWrite((char const*)"Biome", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 966, (char const*)"Reloading %s", pArg1);
        int nLocal6 = *(int*)sub_00000001403888E0(&((Object_142D0A8A0*)sub_0000000142D3C510(&pLocal4))->nC0);
        void* pLocal7;
        sub_0000000141104E40(&pLocal7, nullptr);
        sub_000000014110C5C0(&((Object_142D0A8A0_1*)sub_0000000142D3C510(&pLocal4))->nC0, &pLocal7);
        sub_0000000140386E50(&pLocal7);
        sub_0000000142D3AA70(&((Object_142D0A8A0_2*)sub_0000000142D3C510(&pLocal4))->nB8, 0);
        Object_142D37AE0 tLocal8;
        sub_0000000142D37AE0(&tLocal8);
        void* pLocal9;
        sub_0000000141104E40(&pLocal9, sub_0000000142D1B490(g_000000014AFCC080, &nLocal6));
        Buffer tLocal10;
        unsigned char nLocal11;
        sub_0000000140354F20(&tLocal10, pArg1, sub_0000000140335370(&nLocal11));
        void* pLocal12;
        void* pLocal13 = &pLocal12;
        bool bLocal14 = sub_0000000142D0F360(sub_0000000142C86DF0(pLocal13, &pLocal9), &tLocal10, &tLocal8, 1);
        FreeBuffer(tLocal10);
        if (bLocal14)
        {
            sub_0000000142D3AE20(&((Object_142D0A8A0_3*)sub_0000000142D3C510(&pLocal4))->nC0, &pLocal9);
            void* pLocal15;
            sub_0000000140339D20(&pLocal15, g_000000014AFCBFE8);
            Buffer tLocal16;
            unsigned char nLocal17;
            sub_0000000140354F20(&tLocal16, pArg1, sub_0000000140335370(&nLocal17));
            sub_0000000142D3B450((Object_142D3B450*)sub_0000000142D3BE90(g_000000014AFCBFC0, &tLocal16), (Object_142D3B450_1*)(&tLocal8));
            FreeBuffer(tLocal16);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal15));
        }
        BlockForBiomeTextures(&pLocal9);
        sub_0000000142D3AA70(&((Object_142D0A8A0_4*)sub_0000000142D3C510(&pLocal4))->nB8, 2);
        sub_0000000143141F00();
        sub_0000000140386E50(&pLocal9);
        sub_0000000142D3A7C0(&tLocal8);
    }
    else
        LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 996, (char const*)"Trying to reload a biome %s that is not loaded.", pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
