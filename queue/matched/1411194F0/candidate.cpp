// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411194F0;
struct Object_1411194F0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_0000000141126D50(void*, void*, unsigned char, int);   // 0x0000000141126D50

// 0x00000001411194F0
bool sub_00000001411194F0(Object_1411194F0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->nC8;
    return sub_0000000141126D50(pLocal1, &nArg2, nArg3, 5);
}
