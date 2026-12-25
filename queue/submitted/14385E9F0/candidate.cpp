// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385E9F0;
struct Object_14385E9F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90

// 0x000000014385E9F0
void sub_000000014385E9F0(Object_14385E9F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFC90(pArg2, &pArg1->n08);
    sub_00000001431EFC90(pArg2, &pArg1->n0C);
    sub_00000001431EFC90(pArg2, &pArg1->n10);
    sub_00000001431EFC90(pArg2, &pArg1->n14);
}
