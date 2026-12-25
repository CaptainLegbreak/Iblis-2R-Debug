// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405F270;
struct Object_14405F270
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000141589660(void*);   // 0x0000000141589660
void* sub_000000014405D470(void*, void*);   // 0x000000014405D470

// 0x000000014405F270
unsigned char sub_000000014405F270(Object_14405F270* pArg1, void* pArg2)
{
    if (sub_0000000141589660(&pArg1->n10))
        return 0;
    sub_000000014405D470(&pArg1->n10, pArg2);
    return 1;
}
