// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_140B5CF30_1;
struct Object_140B5CF30_1
{
    char _unk0x00[0x10];
    D2DrlgLevelStrc* p10;               // 0x10
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x50];
    D2DrlgLevelStrc* p50;               // 0x50
    char _unk0x58[0x10];
    int n68;                                // 0x68
};

int sub_0000000140B5CDB0(void*, int);   // 0x0000000140B5CDB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5CF30
void* sub_0000000140B5CF30(Object_140B5CF30_1* pArg1)
{
    D2DrlgLevelStrc* pLocal1 = pArg1->p10;
    D2DrlgLevelStrc* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->n68 < pLocal2->n68) && sub_0000000140B5CDB0(pLocal1, 0))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->p50;
    }
    return pLocal2;
}
