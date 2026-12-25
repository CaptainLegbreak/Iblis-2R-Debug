// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434349A0
void sub_00000001434349A0(short* pArg1, unsigned int nArg2)
{
    if ((int)nArg2 <= 0xFFFF)
    {
        *pArg1 = (short)nArg2;
        return;
    }
    pArg1[0] = (short)(((int)nArg2 >> 10) + 0xD7C0);
    pArg1[1] = (short)(nArg2 & 0x3FF | 0xDC00);
}
