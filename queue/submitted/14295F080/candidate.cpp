// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295F080;
struct Object_14295F080
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0xE27];
    unsigned char nE74;                     // 0xE74
};

void sub_0000000142971D20(void*, void*, int);   // 0x0000000142971D20
void sub_000000014298BF60(void*);   // 0x000000014298BF60
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014295F080
void sub_000000014295F080(Object_14295F080* pArg1, int nArg2)
{
    sub_0000000142971D20(pArg1, &pArg1->n4C, nArg2);
    pArg1->nE74 = 1;
    sub_000000014298BF60(pArg1);
}
