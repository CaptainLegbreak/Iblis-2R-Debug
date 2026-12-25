// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40

// 0x0000000140A8D7B0
int sub_0000000140A8D7B0(unsigned char nArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        nArg3 += sub_0000000140A8ED40(nArg1);
    case 2:
        nArg3 += DataTablesGetMonsterCount(nArg1);
    }
    return nArg3;
}
