// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C0230;
struct Object_1406C0230
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0

// 0x00000001406C0230
bool sub_00000001406C0230(int nArg1)
{
    Object_1406C0230* pLocal1 = (Object_1406C0230*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (pLocal1)
        return (pLocal1->anAF[0] & gdwBitMasks[1]) != 0;
    return false;
}
