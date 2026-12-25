// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140385960;
struct Object_143D07380;
struct Object_143D07380
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000143D071C0(void*);   // 0x0000000143D071C0

// 0x0000000143D07380
void* sub_0000000143D07380(Object_143D07380* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_0000000140385960((Object_140385960*)(&pArg1->n08));
    sub_0000000143D071C0(&pArg1->n38);
    sub_0000000143D071C0(&pArg1->n78);
    InlineString16(&pArg1->nB8);
    sub_00000001403981F0(&pArg1->nE0);
    pArg1->nE8 = 0;
    pArg1->nE9 = 0;
    return pArg1;
}
