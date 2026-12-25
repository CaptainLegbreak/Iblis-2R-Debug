// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D37AE0;
struct Object_142D3A7C0;
struct Object_142D3B450;
struct Object_142D3B450_1;
struct Object_142D3C010;
struct TextureCache;
struct sub_000000014033A950_Object;
struct Object_142D3D900;
struct Object_142D3D900_1;
struct Object_142D3D900_2;
struct Object_142D3D900_3;
struct Object_142D3D900_4;
struct Object_142D3D900_5;
struct Object_142D3D900_6;
struct Object_142D3D900_7;
struct Object_142D3D900_8;
struct Object_142D3D900_9;
struct Object_142D3D900_10;
struct Object_142D3D900_11;
struct Object_142D3D900
{
    void* _unk0x00[2];
};
struct Object_142D3D900_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D3D900_2
{
    long long _unk0x00[8292];
};
struct Object_142D3D900_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x704];
    unsigned char n708;                 // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                 // 0x720
    char _unk0x721[0x7];
    unsigned char n728;                 // 0x728
};
struct Object_142D3D900_4
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                  // 0xC0
};
struct Object_142D3D900_5
{
    void* _unk0x00[24];
};
struct Object_142D3D900_6
{
    void* _unk0x00[5];
};
struct Object_142D3D900_7
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142D3D900_8
{
    void* _unk0x00[5];
};
struct Object_142D3D900_9
{
    void* _unk0x00[5];
};
struct Object_142D3D900_10
{
    void* _unk0x00[5];
};
struct Object_142D3D900_11
{
    void* _unk0x00[5];
};

extern char g_00000001479CA148[];   // 0x00000001479CA148
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
extern char g_000000014AFCC180[];   // 0x000000014AFCC180
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0
bool sub_0000000142D0F360(void*, void*, void*, unsigned char);   // 0x0000000142D0F360
void sub_0000000142D14790(void*, void*);   // 0x0000000142D14790
void sub_0000000142D351F0(void*, void*);   // 0x0000000142D351F0
void* sub_0000000142D37AE0(Object_142D37AE0*);   // 0x0000000142D37AE0
void sub_0000000142D39AF0(void*);   // 0x0000000142D39AF0
void sub_0000000142D39FB0(void*);   // 0x0000000142D39FB0
void sub_0000000142D3A7C0(Object_142D3A7C0*);   // 0x0000000142D3A7C0
bool sub_0000000142D3AA70(void*, unsigned char);   // 0x0000000142D3AA70
void* sub_0000000142D3B450(Object_142D3B450*, Object_142D3B450_1*);   // 0x0000000142D3B450
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C010(Object_142D3C010*, void*);   // 0x0000000142D3C010
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void sub_0000000142D46CD0(void*, void*, void*);   // 0x0000000142D46CD0
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0
void* sub_0000000142D4A180(void*, void*, unsigned char);   // 0x0000000142D4A180
void WatchReloaded(TextureCache*, void*, void*);   // 0x0000000142D77DE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D3D900
unsigned char sub_0000000142D3D900(Object_142D3D900_1* pArg1, unsigned char nArg2)
{
    Object_142D3D900 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CA148, 1);
    LogWrite("Biome", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x469, "Loading %s", sub_000000014033DC20(&pArg1->n00));
    Object_142D3D900_2 tLocal2;
    sub_0000000142D37AE0((Object_142D37AE0*)(&tLocal2));
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000142D0F360(sub_0000000142C86DF0(pLocal3, &pArg1->nB8), &pArg1->n00, &tLocal2, 0);
    if (!nLocal5)
    {
        void* pLocal6;
        sub_0000000140339D20(&pLocal6, g_000000014AFCBFE0);
        void* pLocal7;
        sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal7, &pArg1->n00);
        void* pLocal8;
        if (sub_0000000142D3BDA0(&pLocal7, sub_0000000142D46500(g_000000014AFCBF98, &pLocal8)))
        {
            sub_0000000142D4A180(g_000000014AFCC180, (void*)(unsigned long long)((Object_142D3D900_3*)sub_00000001403888E0(&((Object_142D3D900_4*)sub_0000000142D3C510(&pLocal7))->nC0))->n00, 0);
            void* pLocal9 = pLocal7;
            void* pLocal10;
            sub_0000000142D46CD0(g_000000014AFCBF98, &pLocal10, pLocal9);
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
        unsigned char nLocal11 = 0;
        sub_0000000142D3A7C0((Object_142D3A7C0*)(&tLocal2));
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal11;
    }
    void* pLocal12;
    sub_0000000140339D20(&pLocal12, g_000000014AFCBFE0);
    void* pLocal13;
    sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal13, &pArg1->n00);
    void* pLocal14;
    if (sub_0000000142D3BDA0(&pLocal13, sub_0000000142D46500(g_000000014AFCBF98, &pLocal14)))
    {
        sub_0000000142D3AA70(&((Object_142D3D900_4*)sub_0000000142D3C510(&pLocal13))->nB8, 1);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal12));
    void* pLocal15;
    sub_0000000140339D20(&pLocal15, g_000000014AFCBFE8);
    sub_0000000142D3B450((Object_142D3B450*)sub_0000000142D3C010((Object_142D3C010*)g_000000014AFCBFC0, &pArg1->n00), (Object_142D3B450_1*)(&tLocal2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal15));
    if (sub_00000001419F5090())
    {
        Object_142D3D900_5 tLocal16;
        sub_0000000142D351F0(&tLocal16, &pArg1->n00);
        void* pLocal17 = sub_000000014038F960();
        Object_142D3D900_6 tLocal18;
        sub_0000000142D14790(&tLocal18, &tLocal16);
        void* pLocal19 = sub_000000014033DC20(&((Object_142D3D900_7*)sub_000000014106B4B0(&((Object_142D3D900_3*)sub_00000001403888E0(&pArg1->nB8))->n708))->n38);
        WatchReloaded((TextureCache*)pLocal17, pLocal19, &tLocal18);
        sub_0000000142D39FB0(&tLocal18);
        void* pLocal20 = sub_000000014038F960();
        Object_142D3D900_8 tLocal21;
        sub_0000000142D14790(&tLocal21, &tLocal16);
        void* pLocal22 = sub_000000014033DC20(&((Object_142D3D900_7*)sub_000000014106B4B0(&((Object_142D3D900_3*)sub_00000001403888E0(&pArg1->nB8))->n710))->n38);
        WatchReloaded((TextureCache*)pLocal20, pLocal22, &tLocal21);
        sub_0000000142D39FB0(&tLocal21);
        void* pLocal23 = sub_000000014038F960();
        Object_142D3D900_9 tLocal24;
        sub_0000000142D14790(&tLocal24, &tLocal16);
        void* pLocal25 = sub_000000014033DC20(&((Object_142D3D900_7*)sub_000000014106B4B0(&((Object_142D3D900_3*)sub_00000001403888E0(&pArg1->nB8))->n718))->n38);
        WatchReloaded((TextureCache*)pLocal23, pLocal25, &tLocal24);
        sub_0000000142D39FB0(&tLocal24);
        void* pLocal26 = sub_000000014038F960();
        Object_142D3D900_10 tLocal27;
        sub_0000000142D14790(&tLocal27, &tLocal16);
        void* pLocal28 = sub_000000014033DC20(&((Object_142D3D900_7*)sub_000000014106B4B0(&((Object_142D3D900_3*)sub_00000001403888E0(&pArg1->nB8))->n720))->n38);
        WatchReloaded((TextureCache*)pLocal26, pLocal28, &tLocal27);
        sub_0000000142D39FB0(&tLocal27);
        void* pLocal29 = sub_000000014038F960();
        Object_142D3D900_11 tLocal30;
        sub_0000000142D14790(&tLocal30, &tLocal16);
        void* pLocal31 = sub_000000014033DC20(&((Object_142D3D900_7*)sub_000000014106B4B0(&((Object_142D3D900_3*)sub_00000001403888E0(&pArg1->nB8))->n728))->n38);
        WatchReloaded((TextureCache*)pLocal29, pLocal31, &tLocal30);
        sub_0000000142D39FB0(&tLocal30);
        sub_0000000142D39AF0(&tLocal16);
    }
    unsigned char nLocal32 = 1;
    sub_0000000142D3A7C0((Object_142D3A7C0*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal32;
}
