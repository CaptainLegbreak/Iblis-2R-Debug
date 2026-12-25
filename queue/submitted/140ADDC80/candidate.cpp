// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADDC80;
struct Object_140ADDC80
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x0000000140ADDC80
unsigned char sub_0000000140ADDC80(Object_140ADDC80* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    return pArg1->an04[nArg2 >> 3] & gdwBitMasks[nArg2 & 7] ? true : false;
}
