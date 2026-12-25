// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14195B130;
struct Object_14195B130
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x4F];
    unsigned char n60;                      // 0x60
};

float sub_0000000141847F30(void*);   // 0x0000000141847F30
void* sub_000000014195B0D0(void*);   // 0x000000014195B0D0

// 0x000000014195B130
void* sub_000000014195B130(Object_14195B130* pArg1)
{
    sub_0000000141847F30(&pArg1->n10);
    sub_000000014195B0D0(&pArg1->n60);
    return pArg1;
}
