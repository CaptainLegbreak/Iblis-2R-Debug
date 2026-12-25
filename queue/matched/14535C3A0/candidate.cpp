// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535C3A0;
struct Object_14535C3A0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014535AF20(void*, void*);   // 0x000000014535AF20

// 0x000000014535C3A0
void* sub_000000014535C3A0(Object_14535C3A0* pArg1, void* pArg2)
{
    sub_000000014535AF20(pArg2, &pArg1->nD8);
    return pArg2;
}
