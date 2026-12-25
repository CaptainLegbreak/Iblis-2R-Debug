// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014503DC90(void*, unsigned char);   // 0x000000014503DC90

// 0x000000014503D910
void* sub_000000014503D910(unsigned char* pArg1, unsigned char* pArg2, bool* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = sub_000000014503DC90(&nArg4, *pArg1);
    }
    return pArg3;
}
