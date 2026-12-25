// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1433218D0;
struct Object_143353AF0;
struct Object_143355280;
struct Object_143355280_1;
struct Object_143355280_2;
struct Object_143355280_2
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
};
struct Object_143355280_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_143355280
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x18];
    Object_143355280_1* p30;                // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1BF];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    int n2B8;                               // 0x2B8
    int n2BC;                               // 0x2BC
    int n2C0;                               // 0x2C0
    char _unk0x2C4[0x4];
    void* p2C8;                             // 0x2C8
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1D7];
    int n4A8;                               // 0x4A8
    char _unk0x4AC[0x4];
    unsigned char n4B0;                     // 0x4B0
    char _unk0x4B1[0x1F];
    unsigned char n4D0;                     // 0x4D0
    char _unk0x4D1[0x7];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x107];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0x107];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x107];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x107];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x107];
    void* pB08;                             // 0xB08
    void* pB10;                             // 0xB10
    void* pB18;                             // 0xB18
    void* pB20;                             // 0xB20
    unsigned char nB28;                     // 0xB28
    char _unk0xB29[0xF];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xF];
    unsigned char nB48;                     // 0xB48
    char _unk0xB49[0xF];
    unsigned char nB58;                     // 0xB58
    char _unk0xB59[0xF];
    unsigned char nB68;                     // 0xB68
    char _unk0xB69[0xF];
    unsigned char nB78;                     // 0xB78
    char _unk0xB79[0xF];
    void* pB88;                             // 0xB88
    void* pB90;                             // 0xB90
    unsigned char nB98;                     // 0xB98
};

extern char g_00000001481A83A0[];   // 0x00000001481A83A0
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void* sub_00000001433218D0(Object_1433218D0*, void*);   // 0x00000001433218D0
void* sub_0000000143353AF0(Object_143353AF0*, int, int, int, int, void*, void*);   // 0x0000000143353AF0
void* sub_000000014337CEE0(void*);   // 0x000000014337CEE0
void* sub_000000014337CFC0(void*, void*);   // 0x000000014337CFC0
void* sub_000000014337D830(void*);   // 0x000000014337D830
void* sub_00000001433BD7F0(void*, void*, void*);   // 0x00000001433BD7F0

// 0x0000000143355280
void* sub_0000000143355280(Object_143355280* pArg1, Object_143355280_1* pArg2, void* pArg3, Object_143355280_2* pArg4)
{
    sub_000000014337CFC0(pArg1, sub_00000001432806B0(pArg2));
    pArg1->p00 = g_00000001481A83A0;
    pArg1->p30 = pArg2;
    pArg1->p38 = pArg3;
    sub_00000001433BD7F0(&pArg1->n48, pArg3, pArg2->p70);
    __stosb((unsigned char*)(&pArg1->nE0), 0, 440);
    pArg1->p2A0 = nullptr;
    pArg1->p2A8 = nullptr;
    pArg1->p2B0 = nullptr;
    pArg1->n2B8 = 0;
    pArg1->n2BC = 0;
    pArg1->n2C0 = 0;
    pArg1->p2C8 = nullptr;
    sub_000000014337D830(&pArg1->n2D0);
    pArg1->n4A8 = 0;
    __stosb((unsigned char*)(&pArg1->n4B0), 0, 32);
    sub_000000014337CEE0(&pArg1->n4D0);
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->n4D8), pArg4->n70, pArg4->n80, 2, 0, pArg1->p10, (void*)"RTV Heap");
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->n5E0), pArg4->n74, pArg4->n80, 3, 0, pArg1->p10, (void*)"DSV Heap");
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->n6E8), pArg4->n78, pArg4->n80, 1, 0, pArg1->p10, (void*)"CPU Sampler Heap");
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->n7F0), pArg4->n78, pArg4->n80, 1, 1, pArg1->p10, (void*)"GPU Sampler Heap");
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->n8F8), pArg4->n7C, pArg4->n84, 0, 0, pArg1->p10, (void*)"CPU General Heap");
    sub_0000000143353AF0((Object_143353AF0*)(&pArg1->nA00), pArg4->n7C, pArg4->n84, 0, 1, pArg1->p10, (void*)"GPU General Heap");
    pArg1->pB08 = nullptr;
    pArg1->pB10 = nullptr;
    pArg1->pB18 = nullptr;
    pArg1->pB20 = nullptr;
    __stosb((unsigned char*)(&pArg1->nB28), 0, 16);
    __stosb((unsigned char*)(&pArg1->nB38), 0, 16);
    __stosb((unsigned char*)(&pArg1->nB48), 0, 16);
    __stosb((unsigned char*)(&pArg1->nB58), 0, 16);
    __stosb((unsigned char*)(&pArg1->nB68), 0, 16);
    __stosb((unsigned char*)(&pArg1->nB78), 0, 16);
    pArg1->pB88 = nullptr;
    pArg1->pB90 = nullptr;
    sub_00000001433218D0((Object_1433218D0*)(&pArg1->nB98), sub_00000001432806B0(pArg2));
    return pArg1;
}
