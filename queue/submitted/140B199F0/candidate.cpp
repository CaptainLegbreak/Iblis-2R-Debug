// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B199F0;
struct Object_140B199F0
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0

// 0x0000000140B199F0
int sub_0000000140B199F0(unsigned char nArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 >= 16)
        return 0;
    Object_140B199F0* pLocal1 = (Object_140B199F0*)sub_00000001403A83B0(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return pLocal1->an15[(unsigned long long)nArg3];
}
