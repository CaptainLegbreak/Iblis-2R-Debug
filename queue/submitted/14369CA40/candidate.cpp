// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436D3ED0(int);   // 0x00000001436D3ED0

// 0x000000014369CA40
int sub_000000014369CA40(char* pArg1, char** pArg2)
{
    int nLocal1 = 0;
    while (sub_00000001436D3ED0((unsigned char)*pArg1))
    {
        if (nLocal1 < 128)
        {
            nLocal1 *= 10;
            nLocal1 = nLocal1 + *pArg1 - 48;
        }
        ++pArg1;
    }
    if (nLocal1 <= 128 && *pArg1 == 36)
    {
        ++pArg1;
        *pArg2 = pArg1;
        return nLocal1;
    }
    return 0;
}
