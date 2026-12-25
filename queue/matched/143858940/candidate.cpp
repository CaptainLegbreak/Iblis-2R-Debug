// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143858940;
struct Object_143858940
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90

// 0x0000000143858940
void sub_0000000143858940(Object_143858940* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFC90(pArg2, &pArg1->n08);
    sub_00000001431EFC90(pArg2, &pArg1->n0C);
    sub_00000001431EFC90(pArg2, &pArg1->n10);
}
