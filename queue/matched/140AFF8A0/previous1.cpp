// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AFF8A0;
struct Object_140AFF8A0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680

// 0x0000000140AFF8A0
unsigned char sub_0000000140AFF8A0(unsigned char nArg1, int nArg2)
{
    Object_140AFF8A0* pLocal1 = (Object_140AFF8A0*)sub_000000014070C680(nArg1, nArg2);
    if (pLocal1)
        return pLocal1->n3C;
    return 0;
}
