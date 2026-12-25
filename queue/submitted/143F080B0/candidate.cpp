// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F080B0;
struct Object_143F080B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void sub_0000000143EE2F20(void*);   // 0x0000000143EE2F20
void* sub_0000000143EE3130(void*, void*);   // 0x0000000143EE3130

// 0x0000000143F080B0
void sub_0000000143F080B0(Object_143F080B0* pArg1, void* pArg2)
{
    sub_0000000143EE3130(&pArg1->nE8, pArg2);
    sub_0000000143EE2F20(pArg2);
}
