// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D3C10;
struct Object_1429D3C10_1;
struct Object_1429D3C10_1
{
    char _unk0x00[0x28];
};
struct Object_1429D3C10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned short* p20;                    // 0x20
    char _unk0x28[0x8];
    Object_1429D3C10_1* p30;                // 0x30
};

// 0x00000001429D3C10
void* sub_00000001429D3C10(Object_1429D3C10* pArg1, unsigned short nArg2)
{
    if ((unsigned long long)(unsigned int)nArg2 >= (long long)pArg1->n18)
        return nullptr;
    unsigned short nLocal1 = pArg1->p20[(unsigned long long)(unsigned int)nArg2];
    if (nLocal1 == 0xFFFF)
        return nullptr;
    return &pArg1->p30[(unsigned long long)(unsigned int)nLocal1];
}
