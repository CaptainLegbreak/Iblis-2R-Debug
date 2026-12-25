// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct Object_143439D90 Object_143439D90;
typedef struct Object_14343E320 Object_14343E320;
typedef struct Object_14343E320_1 Object_14343E320_1;
typedef struct Object_14343E780 Object_14343E780;
struct Object_14343E320_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x14];
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};
struct Object_14343E320
{
    char _unk0x00[0x40];
};
struct Object_14343E780
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
};

extern char g_00000001481DBF08[];   // 0x00000001481DBF08
extern char g_00000001481DC018[];   // 0x00000001481DC018
void* sub_00000001433D9E70(void*, void*, int);   // 0x00000001433D9E70
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001434273B0(void*, void*, void*, void*);   // 0x00000001434273B0
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
bool sub_000000014343E780(Object_14343E780*, int*);   // 0x000000014343E780
void sub_0000000143440050(void*, void*);   // 0x0000000143440050
void sub_00000001434401A0(void*, void*);   // 0x00000001434401A0
void* sub_0000000143441BB0(void*, void*);   // 0x0000000143441BB0
char sub_0000000143442040(int);   // 0x0000000143442040
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014343E320
void* sub_000000014343E320(Object_14343E780* pArg1, Object_14343E320_1* pArg2, unsigned char nArg3)
{
    Object_14343E320 tLocal1;
    void* pLocal2;
    int nLocal3;
    sub_0000000143441BB0(pArg1, pArg2);
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    pArg1->n10 = 0;
    pArg1->n14 = pArg2->n10 + 16;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    pArg1->p48 = 0;
    pArg1->n50 = 0;
    nLocal3 = 0;
    sub_000000014343E780(pArg1, &nLocal3);
    if (sub_0000000143442040(nLocal3))
        goto Label11;
    pArg1->p18 = sub_000000014533DA20((void*)((long long)pArg1->n14 << 2));
    if (pArg1->p18)
    {
        pArg1->n10 = pArg2->n10;
        sub_000000014533D970(pArg2->p18, (void*)1);
        memcpy(pArg1->p18, pArg2->p18, (long long)pArg1->n10 << 2);
        if (pArg1->p40 && pArg2->p40)
        {
            pLocal2 = pArg1->p40;
            sub_00000001434273B0(pLocal2, pArg2->p40, (void*)sub_00000001434401A0, &nLocal3);
        }
        else
        {
            sub_0000000143439D90((Object_143439D90*)pArg1);
            goto Label11;
        }
        if (pArg2->p38)
        {
            sub_0000000143440050(pArg1, sub_00000001433D9E70(&tLocal1, pArg2->p38, pArg2->n34));
            sub_00000001433DA3A0(&tLocal1);
        }
        goto Label11;
    }
    sub_0000000143439D90((Object_143439D90*)pArg1);
Label11:
    return pArg1;
}
