// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373FE90;
struct Object_14373FE90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143740050(void*, void*, void*);   // 0x0000000143740050

// 0x000000014373FE90
void* sub_000000014373FE90(Object_14373FE90* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143740050(&pArg1->n10, pArg2, pArg3);
}
