// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF8CD00[];   // 0x000000014AF8CD00
extern char g_000000014AF8CD10[];   // 0x000000014AF8CD10
extern void* g_000000014AF8CD20;   // 0x000000014AF8CD20
extern char g_000000014AF8CD28[];   // 0x000000014AF8CD28
extern char g_000000014AF8CD38[];   // 0x000000014AF8CD38
extern void* g_000000014AF8CD48;   // 0x000000014AF8CD48
extern char g_000000014AF8CD50[];   // 0x000000014AF8CD50
extern char g_000000014AF8CD60[];   // 0x000000014AF8CD60
extern void* g_000000014AF8CD70;   // 0x000000014AF8CD70
extern char g_000000014AF8CD78[];   // 0x000000014AF8CD78
extern char g_000000014AF8CD88[];   // 0x000000014AF8CD88
extern void* g_000000014AF8CD98;   // 0x000000014AF8CD98
void* sub_0000000141A6E780(void*, void*);   // 0x0000000141A6E780
void* sub_0000000141AB66A0(void*, void*);   // 0x0000000141AB66A0
void* sub_0000000141AB66E0(void*, void*);   // 0x0000000141AB66E0
void* sub_0000000141AB68F0(void*, void*);   // 0x0000000141AB68F0
void* sub_000000014229DD80(void*, void*);   // 0x000000014229DD80
void* sub_00000001422AF3D0(void*, void*, void*, int, void*, void*, void*);   // 0x00000001422AF3D0
void* sub_00000001422AF440(void*, void*, void*, int, void*, void*, void*);   // 0x00000001422AF440
void* sub_00000001422AF4B0(void*, void*, void*, int, void*, void*, void*);   // 0x00000001422AF4B0
void* sub_00000001422AF520(void*, void*, void*, int, void*, void*, void*);   // 0x00000001422AF520
void* sub_00000001422AFB80(void*, void*);   // 0x00000001422AFB80

// 0x00000001402E3F70
void sub_00000001402E3F70()
{
    sub_0000000141AB66A0(g_000000014AF8CD00, (void*)"low");
    sub_00000001422AFB80(g_000000014AF8CD10, (void*)"Evaluates expression <c>a</c> at evolve, low rate");
    g_000000014AF8CD20 = (void*)sub_00000001422AF3D0;
    sub_0000000141AB66E0(g_000000014AF8CD28, (void*)"medium");
    sub_000000014229DD80(g_000000014AF8CD38, (void*)"Evaluates expression <c>a</c> at evolve, medium rate");
    g_000000014AF8CD48 = (void*)sub_00000001422AF440;
    sub_0000000141A6E780(g_000000014AF8CD50, (void*)"high");
    sub_0000000141AB68F0(g_000000014AF8CD60, (void*)"Evaluates expression <c>a</c> at evolve, high rate");
    g_000000014AF8CD70 = (void*)sub_00000001422AF4B0;
    sub_0000000141A6E780(g_000000014AF8CD78, (void*)"full");
    sub_0000000141AB68F0(g_000000014AF8CD88, (void*)"Evaluates expression <c>a</c> at evolve, full rate");
    g_000000014AF8CD98 = (void*)sub_00000001422AF520;
}
