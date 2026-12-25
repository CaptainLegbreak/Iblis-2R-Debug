// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143001D80;
struct Object_143001D80_1;
struct Object_143001D80_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143001D80
{
    char _unk0x00[0x10];
    Object_143001D80_1* p10;                // 0x10
};

// 0x0000000143001D80
bool sub_0000000143001D80(Object_143001D80* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (pArg1->p10)
        bLocal1 = nArg2 >= 0 && nArg2 < pArg1->p10->n08;
    return bLocal1;
}
