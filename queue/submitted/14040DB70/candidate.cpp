// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14040DB30;
struct Object_14040DB70;
struct sub_000000014040D9D0;
struct Object_14040DB70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
};
struct sub_000000014040D9D0
{
    sub_000000014040D9D0();   // 0x000000014040D9D0
};

void* sub_000000014040DA00(void*);   // 0x000000014040DA00
void* sub_000000014040DAB0(void*);   // 0x000000014040DAB0
void* sub_000000014040DB30(Object_14040DB30*);   // 0x000000014040DB30

// 0x000000014040DB70
void* sub_000000014040DB70(Object_14040DB70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 12;
    pArg1->n08 = 255;
    pArg1->n0C = 255;
    pArg1->n10 = 255;
    pArg1->n14 = 255;
    pArg1->n18 = 255;
    pArg1->n1C = 255;
    pArg1->n20 = 255;
    pArg1->n24 = 255;
    ((sub_000000014040D9D0*)(&pArg1->n28))->sub_000000014040D9D0::sub_000000014040D9D0();
    sub_000000014040DB30((Object_14040DB30*)(&pArg1->n30));
    sub_000000014040DAB0(&pArg1->n38);
    __stosb((unsigned char*)(&pArg1->n58), 0, 32);
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    sub_000000014040DA00(&pArg1->n78);
    return pArg1;
}
