// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408DB8B0(&site, message); }() && (__debugbreak(), 0))))

struct AnimationManager;
struct Object_142EC2A80;
struct Object_142EC2A80_1;
struct Object_142EC2A80_2;
struct Object_142EC2A80_3;
struct Object_142EC2A80_4;
struct Object_142EC2A80_5;
struct Object_142EC2A80_6;
struct Object_142EC2A80_7;
struct Object_142EC2A80_8;
struct Object_142EC2A80_8
{
    void* _unk0x00[10];
};
struct Object_142EC2A80_7
{
    void* _unk0x00[10];
};
struct Object_142EC2A80_6
{
    void* _unk0x00[6];
};
struct Object_142EC2A80_5
{
    void* _unk0x00[2];
};
struct Object_142EC2A80_4
{
    void* _unk0x00[6];
};
struct Object_142EC2A80_3
{
    void* _unk0x00[2];
};
struct Object_142EC2A80_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142EC2A80_1
{
    void* _unk0x00[2];
};
struct Object_142EC2A80
{
    void* _unk0x00[2];
};
struct AnimationManager
{
    void KickPoseUpdateJobs(void*, float, float);   // 0x0000000142EC3600
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xB];
    float f124;                             // 0x124
    float f128;                             // 0x128
};

extern char g_0000000147ADCF98[];   // 0x0000000147ADCF98
extern char g_0000000147ADD0C8[];   // 0x0000000147ADD0C8
extern char g_0000000147ADD0F0[];   // 0x0000000147ADD0F0
extern char g_0000000147ADD118[];   // 0x0000000147ADD118
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
float sub_00000001419EA920();   // 0x00000001419EA920
float sub_00000001419EA980();   // 0x00000001419EA980
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000142EC8560(void*, void*);   // 0x0000000142EC8560
void sub_0000000142EC8640(void*, unsigned char);   // 0x0000000142EC8640
void sub_0000000142EC8700(void*, int);   // 0x0000000142EC8700
void* sub_0000000142EC9E90(void*, void*);   // 0x0000000142EC9E90
void* sub_0000000142EC9F70(void*, void*);   // 0x0000000142EC9F70
void* sub_0000000142ECA070(void*, void*);   // 0x0000000142ECA070
void* sub_0000000142ECA170(void*, void*);   // 0x0000000142ECA170
void* sub_0000000142ECA440(void*, void*);   // 0x0000000142ECA440
bool sub_0000000142ECB670(void*, void*);   // 0x0000000142ECB670
void* sub_0000000142ECB8B0(void*);   // 0x0000000142ECB8B0
void* sub_0000000142ECB900(void*);   // 0x0000000142ECB900
void* sub_0000000142ECD470(void*, void*);   // 0x0000000142ECD470
void* sub_0000000142ECDEA0(void*, void*);   // 0x0000000142ECDEA0

// 0x0000000142EC2A80
void UpdateAnimation(AnimationManager* pArg1)
{
    float fLocal1 = sub_00000001419EA980();
    float fLocal2 = sub_00000001419EA920();
    if (pArg1->f128 > 0.0f)
        fLocal1 = pArg1->f128;
    if (pArg1->f124 > 0.0f)
        fLocal2 = pArg1->f124;
    Object_142EC2A80 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000147ADCF98, 1);
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_manager.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000142A22140(&pArg1->n118), "m_activePoseJobs == 0", "Starting a new animation update before the previous one finished is not supported.");
    void* pLocal4 = sub_00000001416F7410(GetInstance());
    Object_142EC2A80_1 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147ADD0C8, 1);
    Object_142EC2A80_2 tLocal6 = {};
    void* pLocal7;
    void* pLocal8 = sub_0000000142ECA070(pLocal4, &pLocal7);
    unsigned char nLocal9 = tLocal6.n00;
    sub_0000000142EC8640(pLocal8, nLocal9);
    sub_000000014033AAB0(&tLocal5);
    Object_142EC2A80_3 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000147ADD0F0, 1);
    Object_142EC2A80_4 tLocal11;
    void* pLocal12 = sub_0000000142ECA170(pLocal4, &tLocal11);
    void* pLocal13;
    void* pLocal14 = *(void**)sub_0000000142ECA440(&pLocal13, &pLocal4);
    sub_0000000142EC8560(pLocal12, pLocal14);
    sub_000000014033AAB0(&tLocal10);
    Object_142EC2A80_5 tLocal15;
    sub_000000014033A3B0(&tLocal15, g_0000000147ADD118, 1);
    Object_142EC2A80_6 tLocal16;
    sub_0000000142EC9F70(pLocal4, &tLocal16);
    Object_142EC2A80_6* pLocal17 = &tLocal16;
    Object_142EC2A80_7 tLocal18;
    sub_0000000142ECD470(pLocal17, &tLocal18);
    Object_142EC2A80_8 tLocal19;
    sub_0000000142ECDEA0(pLocal17, &tLocal19);
    for (; sub_0000000142ECB670(&tLocal18, &tLocal19); sub_0000000142ECB900(&tLocal18))
    {
        int nLocal20 = *(int*)sub_0000000142ECB8B0(&tLocal18);
        void* pLocal21;
        void* pLocal22 = sub_0000000142EC9E90(pLocal4, &pLocal21);
        sub_0000000142EC8700(pLocal22, nLocal20);
    }
    sub_000000014033AAB0(&tLocal15);
    pArg1->KickPoseUpdateJobs(pLocal4, fLocal1, fLocal2);
    if (pArg1->f128 > 0.0f)
        pArg1->f128 += pArg1->f124;
    sub_000000014033AAB0(&tLocal3);
}
