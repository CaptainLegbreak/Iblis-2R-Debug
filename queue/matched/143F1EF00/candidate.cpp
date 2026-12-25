// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F1EF00;
struct Object_143F1EF00
{
    void* p00;                              // 0x00
    char _unk0x08[0xCC8];
    short nCD0;                             // 0xCD0
};

extern char g_00000001489BEF08[];   // 0x00000001489BEF08
void* sub_00000001416AE100(void*, void*, void*);   // 0x00000001416AE100
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F1EF00
void* sub_0000000143F1EF00(Object_143F1EF00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416AE100(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BEF08;
    pArg1->nCD0 = 0;
    return pArg1;
}
