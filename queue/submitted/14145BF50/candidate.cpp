// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140571D30;
struct Object_14145BF50;
#pragma pack(push, 1)
struct Object_14145BF50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xED97];
    unsigned char nEDA0;                    // 0xEDA0
    char _unk0xEDA1[0x11F];
    int nEEC0;                              // 0xEEC0
    int nEEC4;                              // 0xEEC4
    int nEEC8;                              // 0xEEC8
    unsigned char nEECC;                    // 0xEECC
    char _unk0xEECD[0x3];
    int nEED0;                              // 0xEED0
    int nEED4;                              // 0xEED4
    int nEED8;                              // 0xEED8
    int nEEDC;                              // 0xEEDC
    unsigned char nEEE0;                    // 0xEEE0
    short nEEE1;                            // 0xEEE1
    unsigned char nEEE3;                    // 0xEEE3
    char _unk0xEEE4[0x84];
    unsigned char nEF68;                    // 0xEF68
    char _unk0xEF69[0x97];
    int nF000;                              // 0xF000
    unsigned char nF004;                    // 0xF004
};
#pragma pack(pop)

extern short g_0000000145ECF6AC;   // 0x0000000145ECF6AC
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* sub_0000000140571D30(Object_140571D30*);   // 0x0000000140571D30
void* sub_000000014145BEF0(void*);   // 0x000000014145BEF0

// 0x000000014145BF50
void* sub_000000014145BF50(Object_14145BF50* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014145BEF0(&pArg1->n08);
    sub_0000000140571D30((Object_140571D30*)(&pArg1->nEDA0));
    pArg1->nEEC0 = 0;
    pArg1->nEEC4 = 3;
    pArg1->nEEC8 = 6;
    pArg1->nEECC = 1;
    pArg1->nEED0 = -1;
    pArg1->nEED4 = 6;
    pArg1->nEED8 = 0;
    pArg1->nEEDC = 0;
    pArg1->nEEE0 = 0;
    pArg1->nEEE1 = g_0000000145ECF6AC;
    __stosb((unsigned char*)(&pArg1->nEEE3), 0, 126);
    sub_0000000140339760(&pArg1->nEF68);
    pArg1->nF000 = 0;
    pArg1->nF004 = 5;
    return pArg1;
}
