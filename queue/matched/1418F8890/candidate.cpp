// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418F8890;
struct Object_1418F8890
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    long long a50[128];
    int n450;                           // 0x450
    char _unk0x454[0x4];
    long long a458[128];
    long long a858[128];
    int nC58;                           // 0xC58
    char _unk0xC5C[0x4];
    void* pC60;                         // 0xC60
    void* pC68;                         // 0xC68
    void* pC70;                         // 0xC70
    void* pC78;                         // 0xC78
    __m128 nC80;                        // 0xC80
    __m128 nC90;                        // 0xC90
    int nCA0;                           // 0xCA0
    float fCA4;                         // 0xCA4
    float fCA8;                         // 0xCA8
    float fCAC;                         // 0xCAC
    float fCB0;                         // 0xCB0
    int nCB4;                           // 0xCB4
    int nCB8;                           // 0xCB8
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void* sub_0000000141901A50(void*, int);   // 0x0000000141901A50

// 0x00000001418F8890
void Init_1418F8890(Object_1418F8890* pArg1)
{
    if (pArg1->p00)
    {
        FreeMemory_140727C50(pArg1->p00);
        pArg1->p00 = 0;
    }
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->p30 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->p48 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        pArg1->a50[nLocal1] = 0;
        pArg1->a458[nLocal1] = 0;
        pArg1->a858[nLocal1] = 0;
    }
    pArg1->n450 = 0;
    pArg1->nC58 = 0;
    pArg1->pC60 = 0;
    pArg1->pC68 = 0;
    pArg1->pC70 = 0;
    pArg1->fCA4 = 0.0f;
    pArg1->fCA8 = 0.0f;
    pArg1->nC80 = g_0000000145FFE340;
    pArg1->fCAC = 0.0f;
    pArg1->fCB0 = 0.0f;
    pArg1->nCB4 = 0;
    pArg1->nCB8 = 0;
    pArg1->nC90 = g_0000000145FFE340;
    pArg1->nCA0 = -1;
    if (pArg1->pC78)
    {
        void* pLocal2 = pArg1->pC78;
        sub_0000000141901A50(pLocal2, 0);
        FreeMemory_140727C50(pArg1->pC78);
        pArg1->pC78 = 0;
    }
}
