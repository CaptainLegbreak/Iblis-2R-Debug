// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339C420;
struct Object_14339C420
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
};

void sub_0000000143354840(void*, void*, void*);   // 0x0000000143354840
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014339C420
void sub_000000014339C420(Object_14339C420* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143354840(&pArg1->n98, pArg2, pArg3);
    sub_0000000143354840(&pArg1->nB8, pArg2, pArg3);
}
