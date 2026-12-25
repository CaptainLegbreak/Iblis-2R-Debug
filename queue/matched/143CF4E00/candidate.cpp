// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4E00;
struct Object_143CF4E00
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};

extern char g_00000001485EA290[];   // 0x00000001485EA290
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_0000000143CF1460(void*);   // 0x0000000143CF1460

// 0x0000000143CF4E00
void* sub_0000000143CF4E00(Object_143CF4E00* pArg1)
{
    sub_0000000143CF1460(pArg1);
    pArg1->p00 = g_00000001485EA290;
    void* pLocal1 = &pArg1->n50;
    sub_00000001405D8B10(pLocal1, nullptr);
    pArg1->n60 = 0;
    return pArg1;
}
