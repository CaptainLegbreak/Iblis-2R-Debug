// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1404AAC00;
struct Object_14159FD70;
struct Object_14159FD70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x2F];
    int n278;                               // 0x278
    int n27C;                               // 0x27C
    int n280;                               // 0x280
    int n284;                               // 0x284
    int n288;                               // 0x288
    char _unk0x28C[0x4];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
};

extern char g_000000014AAE24F0[];   // 0x000000014AAE24F0
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70

// 0x000000014159FD70
void* sub_000000014159FD70(Object_14159FD70* pArg1)
{
    sub_0000000140384020(&pArg1->n00);
    void* pLocal1 = &pArg1->n218;
    sub_00000001404AAC70(pLocal1, g_000000014AAE24F0);
    void* pLocal2 = &pArg1->n248;
    sub_00000001404AAC70(pLocal2, g_000000014AAE24F0);
    pArg1->n278 = 0;
    pArg1->n27C = 255;
    pArg1->n280 = 255;
    pArg1->n284 = 255;
    pArg1->n288 = 255;
    __stosb((unsigned char*)(&pArg1->n290), 0, 8);
    pArg1->n298 = 0;
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2A0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2B0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2C0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2D0));
    pArg1->n2E0 = 0;
    return pArg1;
}
