// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0D6C0;
struct Object_140A0D6C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000140A0F910(unsigned char, int);   // 0x0000000140A0F910

// 0x0000000140A0D6C0
int sub_0000000140A0D6C0(unsigned char nArg1, int nArg2)
{
    Object_140A0D6C0* pLocal1 = (Object_140A0D6C0*)sub_0000000140A0F910(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return pLocal1->n04;
}
