// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D5ECD0;
struct Object_143D5ECD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

// 0x0000000143D5ECD0
void* sub_0000000143D5ECD0(Object_143D5ECD0* pArg1)
{
    Object_143D5ECD0 tLocal1;
    tLocal1.p00 = (void*)128;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *pArg1 = tLocal1;
    return pArg1;
}
