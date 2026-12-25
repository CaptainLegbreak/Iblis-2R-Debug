// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D1A8F0;
struct Object_142D1A8F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

// 0x0000000142D1A8F0
void* sub_0000000142D1A8F0(Object_142D1A8F0* pArg1)
{
    Object_142D1A8F0 tLocal1;
    tLocal1.p00 = (void*)160;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *pArg1 = tLocal1;
    return pArg1;
}
