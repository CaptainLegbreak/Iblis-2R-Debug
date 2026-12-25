// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14044F230;
struct Object_14044F230
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

void sub_0000000140435100(void*, void*);   // 0x0000000140435100
void sub_0000000140446210(void*);   // 0x0000000140446210

// 0x000000014044F230
void sub_000000014044F230(Object_14044F230* pArg1, void* pArg2)
{
    sub_0000000140435100(&pArg1->n3C, pArg2);
    sub_0000000140446210(pArg2);
}
