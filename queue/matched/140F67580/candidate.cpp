// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140F67580;
struct Object_140F67580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7F];
    unsigned char nB80;                     // 0xB80
    char _unk0xB81[0x3F];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0xF];
    unsigned char nBD0;                     // 0xBD0
    char _unk0xBD1[0xF];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x3F];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x3F];
    int nC60;                               // 0xC60
    unsigned char nC64;                     // 0xC64
    char _unk0xC65[0xF];
    unsigned char nC74;                     // 0xC74
    char _unk0xC75[0x1F];
    unsigned char nC94;                     // 0xC94
    char _unk0xC95[0x13];
    unsigned char nCA8;                     // 0xCA8
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140786540(void*);   // 0x0000000140786540

// 0x0000000140F67580
void* sub_0000000140F67580(Object_140F67580* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nB80), 0, 64);
    __stosb((unsigned char*)(&pArg1->nBC0), 0, 16);
    __stosb((unsigned char*)(&pArg1->nBD0), 0, 16);
    __stosb((unsigned char*)(&pArg1->nBE0), 0, 64);
    __stosb((unsigned char*)(&pArg1->nC20), 0, 64);
    pArg1->nC60 = 0;
    __stosb((unsigned char*)(&pArg1->nC64), 0, 16);
    __stosb((unsigned char*)(&pArg1->nC74), 0, 32);
    __stosb((unsigned char*)(&pArg1->nC94), 0, 16);
    sub_0000000140786540(&pArg1->nCA8);
    return pArg1;
}
