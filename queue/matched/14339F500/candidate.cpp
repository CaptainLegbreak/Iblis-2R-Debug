// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339F500;
struct Object_14339F500
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13;
    int n14;                                // 0x14
};

// 0x000000014339F500
void* sub_000000014339F500(Object_14339F500* pArg1, void* buffer)
{
    Object_14339F500 tLocal1;
    tLocal1.p00 = buffer;
    tLocal1.p08 = nullptr;
    tLocal1.n10 = 3;
    tLocal1.n11 = 128;
    tLocal1.n12 = 128;
    tLocal1.n14 = -1;
    *pArg1 = tLocal1;
    return pArg1;
}
