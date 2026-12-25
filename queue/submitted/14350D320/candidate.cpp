// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014350D320
void sub_000000014350D320(int nArg1, unsigned char* pArg2, int* pArg3)
{
    switch (nArg1)
    {
    case 1:
    case 2:
        *pArg2 = 4;
        *pArg3 = 6;
        return;
    case 3:
        *pArg2 = 6;
        *pArg3 = 8;
        return;
    }
    *pArg2 = 5;
    *pArg3 = 7;
}
