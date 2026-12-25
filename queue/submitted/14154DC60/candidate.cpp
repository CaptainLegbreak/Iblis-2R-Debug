// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154DC60;
struct Object_14154DC60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

// 0x000000014154DC60
void* sub_000000014154DC60(Object_14154DC60* pArg1)
{
    Object_14154DC60 tLocal1;
    tLocal1.p00 = (void*)192;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *pArg1 = tLocal1;
    return pArg1;
}
