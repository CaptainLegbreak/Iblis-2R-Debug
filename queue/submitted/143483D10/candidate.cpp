// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143483D10
bool sub_0000000143483D10(int* pArg1, int* pArg2, int nArg3)
{
    while (nArg3 > 0 && *pArg1 == *pArg2)
    {
        ++pArg1;
        ++pArg2;
        --nArg3;
    }
    return nArg3 == 0 ? true : false;
}
