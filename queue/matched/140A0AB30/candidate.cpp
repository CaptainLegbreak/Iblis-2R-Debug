// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0AB30;
struct Object_140A0AB30
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
};

// 0x0000000140A0AB30
void sub_0000000140A0AB30(Object_140A0AB30* pArg1, int nArg2)
{
    if (nArg2 == 120 || nArg2 == 137)
    {
        pArg1->n1C = 245;
        pArg1->n1D = 240;
        pArg1->n1E = 255;
    }
}
