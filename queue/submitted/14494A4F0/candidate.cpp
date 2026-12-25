// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494A4F0;
struct Object_14494A4F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

// 0x000000014494A4F0
void* sub_000000014494A4F0(Object_14494A4F0* pArg1)
{
    Object_14494A4F0 tLocal1;
    tLocal1.p00 = (void*)240;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *pArg1 = tLocal1;
    return pArg1;
}
