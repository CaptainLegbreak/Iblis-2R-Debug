// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F20DC0;
struct Object_143F20DC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x27];
    unsigned char n858;                     // 0x858
};

extern char g_00000001489BFA78[];   // 0x00000001489BFA78
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001416144C0(void*, void*, void*);   // 0x00000001416144C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F20DC0
void* sub_0000000143F20DC0(Object_143F20DC0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BFA78;
    InlineString16(&pArg1->n830);
    InlineString16(&pArg1->n858);
    return pArg1;
}
