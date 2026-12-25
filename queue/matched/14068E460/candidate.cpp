// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014068E3B0(void*, int);   // 0x000000014068E3B0

// 0x000000014068E460
int sub_000000014068E460(void* pArg1, int nArg2)
{
    --nArg2;
    while (nArg2 >= 0 && !sub_000000014068E3B0(pArg1, nArg2))
    {
        --nArg2;
    }
    return nArg2 < 0 ? 0 : nArg2;
}
