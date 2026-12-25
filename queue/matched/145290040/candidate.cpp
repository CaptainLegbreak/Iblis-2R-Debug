// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145290040;
struct Object_145290040
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_00000001493B9388[];   // 0x00000001493B9388
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000145290000(void*);   // 0x0000000145290000

// 0x0000000145290040
void* sub_0000000145290040(Object_145290040* pArg1)
{
    sub_0000000145290000(pArg1);
    pArg1->p00 = g_00000001493B9388;
    pArg1->p08 = nullptr;
    InlineString16(&pArg1->n10);
    InlineString16(&pArg1->n38);
    return pArg1;
}
