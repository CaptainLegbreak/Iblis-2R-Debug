// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA1680;
struct Object_143CA1680
{
    char _unk0x00[0x50D230];
    unsigned char n50D230;                  // 0x50D230
};

bool sub_0000000143D05600(void*, unsigned char);   // 0x0000000143D05600

// 0x0000000143CA1680
bool sub_0000000143CA1680(Object_143CA1680* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n50D230;
    return sub_0000000143D05600(pLocal1, nArg2);
}
