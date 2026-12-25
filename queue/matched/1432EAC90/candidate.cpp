// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101CA70;
struct Object_1432EAC90;
struct Object_1432EAC90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    float f58;                              // 0x58
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    float f64;                              // 0x64
    char _unk0x68[0xC];
    int n74;                                // 0x74
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17F];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xBF];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0xF];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x247];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x247];
    unsigned char n758;                     // 0x758
    char _unk0x759[0x247];
    unsigned char n9A0;                     // 0x9A0
    char _unk0x9A1[0x247];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x247];
    unsigned char nE30;                     // 0xE30
    char _unk0xE31[0x247];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0x2027];
    unsigned char n30A0;                    // 0x30A0
    char _unk0x30A1[0x2027];
    unsigned char n50C8;                    // 0x50C8
    char _unk0x50C9[0x2027];
    unsigned char n70F0;                    // 0x70F0
    char _unk0x70F1[0x2027];
    unsigned char n9118;                    // 0x9118
    char _unk0x9119[0x2027];
    unsigned char nB140;                    // 0xB140
    char _unk0xB141[0x2027];
    unsigned char nD168;                    // 0xD168
    char _unk0xD169[0x1027];
    unsigned char nE190;                    // 0xE190
    char _unk0xE191[0x1027];
    unsigned char nF1B8;                    // 0xF1B8
    char _unk0xF1B9[0x57];
    unsigned char nF210;                    // 0xF210
    char _unk0xF211[0x17];
    unsigned char nF228;                    // 0xF228
    char _unk0xF229[0x57];
    unsigned char nF280;                    // 0xF280
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101CA70(Object_14101CA70*);   // 0x000000014101CA70
void* sub_000000014101CB30(void*);   // 0x000000014101CB30
void* sub_000000014331E620(void*);   // 0x000000014331E620
void* sub_000000014331E650(void*, unsigned char);   // 0x000000014331E650
void* sub_000000014331E6C0(void*, unsigned char);   // 0x000000014331E6C0
void* sub_000000014331E730(void*, unsigned char);   // 0x000000014331E730
void* sub_000000014331E7A0(void*, unsigned char);   // 0x000000014331E7A0
void* sub_000000014331E810(void*, unsigned char);   // 0x000000014331E810
void* sub_000000014331E880(void*, unsigned char);   // 0x000000014331E880
void* sub_000000014331F1D0(void*);   // 0x000000014331F1D0
void* sub_000000014331F200(void*);   // 0x000000014331F200
void* sub_000000014331F230(void*);   // 0x000000014331F230
void* sub_000000014331F260(void*);   // 0x000000014331F260
void* sub_000000014331F290(void*);   // 0x000000014331F290
void* sub_000000014331F2C0(void*);   // 0x000000014331F2C0
void* sub_0000000143320F80(void*);   // 0x0000000143320F80

// 0x00000001432EAC90
void* sub_00000001432EAC90(Object_1432EAC90* pArg1, unsigned char nArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->f58 = 0.0f;
    pArg1->f5C = 0.0f;
    pArg1->f60 = 0.0f;
    pArg1->f64 = 0.0f;
    pArg1->n74 = 0;
    VectorConstructorIterator(&pArg1->n78, 48, 8, (void(*)(void*))sub_000000014101CA70);
    sub_000000014101CB30(&pArg1->n1F8);
    __stosb((unsigned char*)(&pArg1->n2B8), 0, 16);
    sub_000000014331E880(&pArg1->n2C8, nArg2);
    sub_000000014331E7A0(&pArg1->n510, nArg2);
    sub_000000014331E650(&pArg1->n758, nArg2);
    sub_000000014331E6C0(&pArg1->n9A0, nArg2);
    sub_000000014331E730(&pArg1->nBE8, nArg2);
    sub_000000014331E810(&pArg1->nE30, nArg2);
    sub_000000014331F290(&pArg1->n1078);
    sub_000000014331F260(&pArg1->n30A0);
    sub_000000014331F1D0(&pArg1->n50C8);
    sub_000000014331F200(&pArg1->n70F0);
    sub_000000014331F2C0(&pArg1->n9118);
    sub_000000014331F230(&pArg1->nB140);
    sub_0000000143320F80(&pArg1->nD168);
    sub_000000014331E620(&pArg1->nE190);
    __stosb((unsigned char*)(&pArg1->nF1B8), 0, 88);
    __stosb((unsigned char*)(&pArg1->nF210), 0, 24);
    __stosb((unsigned char*)(&pArg1->nF228), 0, 88);
    __stosb((unsigned char*)(&pArg1->nF280), 0, 24);
    return pArg1;
}
