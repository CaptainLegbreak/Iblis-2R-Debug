// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145196810(void*, char);   // 0x0000000145196810

// 0x000000014518DDA0
void* sub_000000014518DDA0(unsigned char* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000145196810(&nArg3, *pArg1))
            break;
    }
    return pArg1;
}
