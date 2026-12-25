// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4F40;
struct Object_143CF4F40
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
    int n64;                                // 0x64
};

extern char g_00000001485EA330[];   // 0x00000001485EA330
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_0000000143CF1520(void*);   // 0x0000000143CF1520

// 0x0000000143CF4F40
void* sub_0000000143CF4F40(Object_143CF4F40* pArg1)
{
    sub_0000000143CF1520(pArg1);
    pArg1->p00 = g_00000001485EA330;
    void* pLocal1 = &pArg1->n50;
    sub_00000001405D8B10(pLocal1, nullptr);
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    return pArg1;
}
