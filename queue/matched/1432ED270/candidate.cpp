// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj14008A280;
struct Object_1432ED270;
struct Object_1432ED270_1;
struct Object_1432ED270_2;
struct Object_1432ED270_3;
struct Object_1432ED270_3
{
    char _unk0x00[0x8];
};
struct Object_1432ED270_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    Object_1432ED270_3 t68;                 // 0x68
};
struct Object_1432ED270_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1432ED270
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    Object_1432ED270_1* p20;                // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x87];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1BF];
    void* p280;                             // 0x280
    void* p288;                             // 0x288
    void* p290;                             // 0x290
    void* p298;                             // 0x298
    void* p2A0;                             // 0x2A0
    int n2A8;                               // 0x2A8
    int n2AC;                               // 0x2AC
    int n2B0;                               // 0x2B0
    int n2B4;                               // 0x2B4
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    int n2C8;                               // 0x2C8
    char _unk0x2CC[0x4];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1DF];
    unsigned char n4B0;                     // 0x4B0
    unsigned char n4B1;                     // 0x4B1
    char _unk0x4B2[0x6];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0x1F];
    unsigned char n4D8;                     // 0x4D8
    unsigned char n4D9;                     // 0x4D9
    char _unk0x4DA[0x6];
    Object_1432ED270_3 t4E0;                // 0x4E0
    unsigned char n4E8;                     // 0x4E8
    char _unk0x4E9[0x17];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x7];
    unsigned char n508;                     // 0x508
    char _unk0x509[0x7];
    int n510;                               // 0x510
    int n514;                               // 0x514
    int n518;                               // 0x518
    char _unk0x51C[0x4];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x7];
    unsigned char n528;                     // 0x528
};

extern char g_00000001481A1B88[];   // 0x00000001481A1B88
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_000000014327ED10(void*, void*);   // 0x000000014327ED10
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void* sub_00000001432EAF60(void*, void*, void*);   // 0x00000001432EAF60
void* sub_000000014331F6E0(void*, void*);   // 0x000000014331F6E0
void* sub_0000000143320090(void*);   // 0x0000000143320090
void* sub_00000001433204F0(void*);   // 0x00000001433204F0
void* sub_00000001433218D0(void*, void*);   // 0x00000001433218D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432ED270
void* sub_00000001432ED270(Object_1432ED270* pArg1, Object_1432ED270_1* pArg2, void* pArg3, Object_1432ED270_2* pArg4)
{
    sub_000000014327ED10(pArg1, sub_00000001432806B0(pArg2));
    pArg1->p00 = g_00000001481A1B88;
    pArg1->p20 = pArg2;
    pArg1->p28 = pArg3;
    sub_00000001432EAF60(&pArg1->n38, pArg3, pArg2->p20);
    __stosb((unsigned char*)(&pArg1->nC0), 0, 440);
    pArg1->p280 = nullptr;
    pArg1->p288 = nullptr;
    pArg1->p290 = nullptr;
    pArg1->p298 = nullptr;
    pArg1->p2A0 = nullptr;
    pArg1->n2A8 = 0;
    pArg1->n2AC = 0;
    pArg1->n2B0 = 0;
    pArg1->n2B4 = 0;
    pArg1->p2B8 = pArg4->p28;
    pArg1->p2C0 = pArg4->p30;
    pArg1->n2C8 = pArg4->n38;
    sub_00000001433218D0(&pArg1->n2D0, sub_00000001432806B0(pArg2));
    pArg1->n4B0 = 0;
    pArg1->n4B1 = 0;
    sub_00000001433204F0(&pArg1->n4B8);
    pArg1->n4D8 = pArg4->n60;
    pArg1->n4D9 = 0;
    pArg1->t4E0 = pArg4->t68;
    sub_0000000140345410((Obj14008A280*)(&pArg1->n4E8));
    sub_000000014331F6E0(&pArg1->n500, nullptr);
    sub_000000014331F6E0(&pArg1->n508, nullptr);
    pArg1->n510 = 0;
    pArg1->n514 = 0;
    pArg1->n518 = 0;
    __stosb((unsigned char*)(&pArg1->n520), 0, 8);
    sub_0000000143320090(&pArg1->n528);
    return pArg1;
}
