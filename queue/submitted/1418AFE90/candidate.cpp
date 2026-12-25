// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418AFE90;
struct Object_1418AFE90_1;
struct Object_1418AFE90
{
    char _unk0x00[0x28];
};
struct Object_1418AFE90_1
{
    char _unk0x00[0x30];
    Object_1418AFE90 at30[1];               // 0x30
};

int sub_0000000141833380(void*, void*);   // 0x0000000141833380
bool sub_00000001418A5B60(void*, int, void*, float);   // 0x00000001418A5B60

// 0x00000001418AFE90
bool sub_00000001418AFE90(Object_1418AFE90_1* pArg1, int nArg2, void* pArg3, float fArg4)
{
    Object_1418AFE90* pLocal1 = &pArg1->at30[nArg2 & 3];
    bool bLocal2 = sub_00000001418A5B60(pLocal1, nArg2 >> 2, pArg3, fArg4);
    if (bLocal2)
    {
        Object_1418AFE90_1* pLocal3 = pArg1;
        sub_0000000141833380(pLocal3, &nArg2);
    }
    return bLocal2;
}
