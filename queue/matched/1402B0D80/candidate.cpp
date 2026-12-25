// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402B0D80;
struct Object_1402B0D80_1;
struct Object_1402B0D80_2;
struct Object_1402B0D80_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1402B0D80_1
{
    void* _unk0x00[3];
};
struct Object_1402B0D80
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149D301B0[];   // 0x0000000149D301B0
extern char g_0000000149D301D8[];   // 0x0000000149D301D8
extern char g_0000000149D30200[];   // 0x0000000149D30200
extern char g_0000000149D30228[];   // 0x0000000149D30228
extern char g_0000000149D30250[];   // 0x0000000149D30250
extern char g_0000000149D30278[];   // 0x0000000149D30278
extern char g_0000000149D302A0[];   // 0x0000000149D302A0
extern char g_0000000149D302C8[];   // 0x0000000149D302C8
extern char g_0000000149D302F0[];   // 0x0000000149D302F0
extern char g_0000000149D30318[];   // 0x0000000149D30318
extern char g_0000000149D30340[];   // 0x0000000149D30340
extern char g_0000000149D30368[];   // 0x0000000149D30368
extern char g_0000000149D30390[];   // 0x0000000149D30390
extern char g_0000000149D303B8[];   // 0x0000000149D303B8
extern char g_0000000149D303E0[];   // 0x0000000149D303E0
extern char g_0000000149D30408[];   // 0x0000000149D30408
extern char g_0000000149D30430[];   // 0x0000000149D30430
extern char g_0000000149D30458[];   // 0x0000000149D30458
extern char g_0000000149D30480[];   // 0x0000000149D30480
extern char g_0000000149D304A8[];   // 0x0000000149D304A8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403B1EF0(void*);   // 0x00000001403B1EF0
void sub_00000001403B2000(void*, void*);   // 0x00000001403B2000
void sub_00000001403B2260(void*);   // 0x00000001403B2260
void* sub_00000001403B2900(void*, void*);   // 0x00000001403B2900
void* sub_00000001403B29F0(void*, unsigned char);   // 0x00000001403B29F0
void* sub_00000001403B2AF0(void*, unsigned char);   // 0x00000001403B2AF0
void* sub_00000001403B2C00(void*, void*);   // 0x00000001403B2C00
void* sub_00000001403B2C60(void*, void*);   // 0x00000001403B2C60
void* sub_00000001403B5500(void*, void*);   // 0x00000001403B5500
void* sub_00000001403B5DC0(void*, void*);   // 0x00000001403B5DC0
void* sub_00000001403B5E00(void*);   // 0x00000001403B5E00
void sub_000000014065CB90();   // 0x000000014065CB90
void sub_0000000145B5D830();   // 0x0000000145B5D830

// 0x00000001402B0D80
int sub_00000001402B0D80()
{
    unsigned char nLocal1;
    sub_00000001403353E0(g_0000000149D301B0, (void const*)"exit", (unsigned long long)sub_0000000140335370(&nLocal1));
    unsigned char nLocal2;
    sub_00000001403353E0(g_0000000149D301D8, (void const*)"Close D2", (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_1402B0D80 tLocal3 = {};
    sub_00000001403B2AF0(g_0000000149D30200, tLocal3.n00);
    sub_00000001403B5E00(g_0000000149D30228);
    unsigned char nLocal4;
    sub_00000001403353E0(g_0000000149D30250, (void const*)"open", (unsigned long long)sub_0000000140335370(&nLocal4));
    unsigned char nLocal5;
    sub_00000001403353E0(g_0000000149D30278, (void const*)"Open a file", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001403B2C60(g_0000000149D302A0, (void*)sub_00000001403B1EF0);
    sub_00000001403B2900(g_0000000149D302C8, (void*)sub_00000001403B2000);
    unsigned char nLocal6;
    sub_00000001403353E0(g_0000000149D302F0, (void const*)"pwd", (unsigned long long)sub_0000000140335370(&nLocal6));
    unsigned char nLocal7;
    sub_00000001403353E0(g_0000000149D30318, (void const*)"Show the current working directory", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_00000001403B2C60(g_0000000149D30340, (void*)sub_00000001403B2260);
    sub_00000001403B5E00(g_0000000149D30368);
    unsigned char nLocal8;
    sub_00000001403353E0(g_0000000149D30390, (void const*)"imgui", (unsigned long long)sub_0000000140335370(&nLocal8));
    unsigned char nLocal9;
    sub_00000001403353E0(g_0000000149D303B8, (void const*)"Toggle imgui global draw", (unsigned long long)sub_0000000140335370(&nLocal9));
    Object_1402B0D80_1 tLocal10;
    Object_1402B0D80_1* pLocal11 = &tLocal10;
    sub_00000001403B2C00(g_0000000149D303E0, sub_00000001403B5500(pLocal11, (void*)sub_000000014065CB90));
    sub_00000001403B5DC0(g_0000000149D30408, nullptr);
    unsigned char nLocal12;
    sub_00000001403353E0(g_0000000149D30430, (void const*)"fps", (unsigned long long)sub_0000000140335370(&nLocal12));
    unsigned char nLocal13;
    sub_00000001403353E0(g_0000000149D30458, (void const*)"Show the fps (in-game only)", (unsigned long long)sub_0000000140335370(&nLocal13));
    Object_1402B0D80_2 tLocal14 = {};
    sub_00000001403B29F0(g_0000000149D30480, tLocal14.n00);
    sub_00000001403B5E00(g_0000000149D304A8);
    return atexit(sub_0000000145B5D830);
}
