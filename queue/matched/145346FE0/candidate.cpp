// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145346FE0;
struct Object_145346FE0
{
    char _unk0x00[0x28];
    unsigned short* p28;                    // 0x28
    char _unk0x30[0x10];
    int n40;                                // 0x40
    char _unk0x44[0x10];
    int n54;                                // 0x54
    int n58;                                // 0x58
};

// 0x0000000145346FE0
int sub_0000000145346FE0(Object_145346FE0* pArg1, unsigned int nArg2)
{
    unsigned short nLocal1 = pArg1->p28[(int)(nArg2 < 0xD800 ? pArg1->p28[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F) : nArg2 <= 0xFFFF ? pArg1->p28[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F) : nArg2 > 0x10FFFF ? pArg1->n40 + 128 : (int)nArg2 >= pArg1->n54 ? pArg1->n58 : pArg1->p28[pArg1->p28[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F))];
    return (nLocal1 & 0x300) >> 8;
}
