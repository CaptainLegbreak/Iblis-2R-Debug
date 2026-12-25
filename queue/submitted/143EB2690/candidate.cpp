// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB2690;
struct Object_143EB2690
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void sub_0000000143EB25F0(void*, void*, void*);   // 0x0000000143EB25F0

// 0x0000000143EB2690
void sub_0000000143EB2690(int* pArg1, void* pArg2, void* pArg3)
{
    Object_143EB2690 tLocal2;
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        tLocal2.an00[nLocal1] = pArg1[nLocal1 >> 5] & gdwBitMasks[nLocal1 & 0x1F] ? true : false;
    }
    sub_0000000143EB25F0(&tLocal2, pArg2, pArg3);
}
