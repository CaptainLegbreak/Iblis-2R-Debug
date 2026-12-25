// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143221D80;
struct Object_143221D80
{
    char _unk0x00[0x1A0];
    unsigned short n1A0;                    // 0x1A0
    char _unk0x1A2[0x1B];
    unsigned char n1BD;                     // 0x1BD
    unsigned char n1BE;                     // 0x1BE
    char _unk0x1BF[0x36];
    unsigned char n1F5;                     // 0x1F5
};

// 0x0000000143221D80
void sub_0000000143221D80(Object_143221D80* pArg1, int* pArg2)
{
    int nLocal1 = pArg2[0] & 0xFF;
    if (nLocal1 == 255)
    {
        pArg1->n1F5 = 1;
        return;
    }
    else if (nLocal1 == 0)
    {
        pArg1->n1F5 = 0;
        return;
    }
    if (pArg2[0] & 0x100 && pArg1->n1A0 <= nLocal1)
        pArg1->n1F5 = 1;
    if (pArg2[0] & 0x200 && pArg1->n1BD)
        pArg1->n1F5 = 1;
    if (pArg2[0] & 0x400 && pArg1->n1BE)
        pArg1->n1F5 = 1;
    if (pArg2[0] & 0x800 && pArg1->n1A0 > nLocal1)
        pArg1->n1F5 = 0;
    if (pArg2[0] & 0x1000 && pArg1->n1BD)
        pArg1->n1F5 = 0;
    if (pArg2[0] & 0x2000 && pArg1->n1BE)
        pArg1->n1F5 = 0;
}
