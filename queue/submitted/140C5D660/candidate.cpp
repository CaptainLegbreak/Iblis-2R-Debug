// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5D660;
struct Object_140C5D660
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540

// 0x0000000140C5D660
void* sub_0000000140C5D660(Object_140C5D660* pArg1)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 2;
    return pArg1;
}
