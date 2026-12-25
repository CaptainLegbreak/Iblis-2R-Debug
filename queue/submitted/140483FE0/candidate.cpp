// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sub_0000000140482E00(int, int);   // 0x0000000140482E00

// 0x0000000140483FE0
void sub_0000000140483FE0(int nArg1, int nArg2)
{
    nArg2 <<= 3;
    nArg1 <<= 3;
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        sub_0000000140482E00(nArg1 + nLocal1, nArg2);
        UIDrawLoadScreen(0);
    }
}
