// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E38E80;
struct Object_143E38E80
{
    char _unk0x00[0xE80];
    unsigned char nE80;                     // 0xE80
};

void* sub_0000000143E70440(void*);   // 0x0000000143E70440

// 0x0000000143E38E80
void* sub_0000000143E38E80(Object_143E38E80* pArg1)
{
    return sub_0000000143E70440(&pArg1->nE80);
}
