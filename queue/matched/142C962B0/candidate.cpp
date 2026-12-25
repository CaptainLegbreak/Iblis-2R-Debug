// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142C962B0;
struct Object_142C962B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x6];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x29F];
    int n340;                               // 0x340
    int n344;                               // 0x344
    unsigned char n348;                     // 0x348
    char _unk0x349[0x10BF];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x7];
    unsigned char n1410;                    // 0x1410
    char _unk0x1411[0x57];
    unsigned char n1468;                    // 0x1468
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101D7F0(void*);   // 0x000000014101D7F0
void* sub_00000001416FA020(void*);   // 0x00000001416FA020
void* sub_0000000142A208A0(void*, void*);   // 0x0000000142A208A0
void* sub_0000000142C863A0(void*);   // 0x0000000142C863A0
void* sub_0000000142C867A0(void*);   // 0x0000000142C867A0
void* sub_0000000142C94060(void*);   // 0x0000000142C94060
void* sub_0000000142C98890(void*);   // 0x0000000142C98890

// 0x0000000142C962B0
void* sub_0000000142C962B0(Object_142C962B0* pArg1)
{
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_0000000142A208A0(pLocal1, nullptr);
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    void* pLocal2 = &pArg1->n38;
    sub_0000000142A208A0(pLocal2, nullptr);
    pArg1->p40 = nullptr;
    void* pLocal3 = &pArg1->n48;
    sub_0000000142A208A0(pLocal3, nullptr);
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    sub_0000000142C867A0(&pArg1->n68);
    __stosb((unsigned char*)(&pArg1->n88), 0, 2);
    sub_000000014101D7F0(&pArg1->n88);
    pArg1->n8C = 1;
    pArg1->n90 = 3;
    pArg1->n94 = 60;
    pArg1->n98 = 1;
    pArg1->n99 = 0;
    __stosb((unsigned char*)(&pArg1->nA0), 0, 672);
    VectorConstructorIterator(&pArg1->nA0, 224, 3, (void(*)(void*))sub_0000000142C94060);
    pArg1->n340 = 0;
    pArg1->n344 = 2;
    sub_0000000142C98890(&pArg1->n348);
    sub_000000014033A4F0(&pArg1->n1408);
    sub_0000000142C863A0(&pArg1->n1410);
    sub_00000001416FA020(&pArg1->n1468);
    return pArg1;
}
