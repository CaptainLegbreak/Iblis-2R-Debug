// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F20F0;
struct Object_1416F20F0
{
    unsigned short* p00;                    // 0x00
    unsigned short* p08;                    // 0x08
};

// 0x00000001416F20F0
unsigned char sub_00000001416F20F0(Object_1416F20F0* pArg1, unsigned short nArg2)
{
    if (pArg1->p00 == pArg1->p08)
        return 0;
    *pArg1->p00 = nArg2;
    ++pArg1->p00;
    return 1;
}
