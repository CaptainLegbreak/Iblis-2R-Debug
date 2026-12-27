// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339F940;
struct Object_14339F940
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13;
    int n14;                                // 0x14
};

// 0x000000014339F940
void* sub_000000014339F940(Object_14339F940* pArg1, void* texture, unsigned char oldState_, unsigned char newState_, int subresource_)
{
    Object_14339F940 tLocal1;
    tLocal1.p00 = texture;
    tLocal1.p08 = nullptr;
    tLocal1.n10 = 6;
    tLocal1.n11 = oldState_;
    tLocal1.n12 = newState_;
    tLocal1.n14 = subresource_;
    *pArg1 = tLocal1;
    return pArg1;
}
