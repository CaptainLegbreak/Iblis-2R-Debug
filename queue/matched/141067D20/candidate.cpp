// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141067D20;
struct Object_141067D20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000141066930(void*);   // 0x0000000141066930

// 0x0000000141067D20
void sub_0000000141067D20(Object_141067D20* pArg1)
{
    sub_0000000141066930(&pArg1->nC8);
    FreeBuffer(*(Buffer*)(&pArg1->n10));
}
