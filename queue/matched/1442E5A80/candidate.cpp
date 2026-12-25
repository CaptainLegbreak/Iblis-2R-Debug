// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E5A80;
struct Object_1442E5A80
{
    char _unk0x00[0x40];
};

void sub_000000014021C870(void*, void*, void*, int);   // 0x000000014021C870
void sub_000000014021C931(void*, void*, void*, int);   // 0x000000014021C931

// 0x00000001442E5A80
void sub_00000001442E5A80(Object_1442E5A80* pArg1, void* pArg2, long long nArg3, long long nArg4, int nArg5, short* pArg6)
{
    if (pArg6[0])
    {
        if (pArg6[0] & 0xFEFE)
            sub_000000014021C931(pArg1, pArg2, (void*)nArg3, nArg5);
        else
            sub_000000014021C870(pArg1, pArg2, (void*)nArg3, nArg5);
    }
    ++pArg1;
    nArg3 += (long long)(nArg5 << 2);
    if (pArg6[1])
    {
        if (pArg6[1] & 0xFEFE)
            sub_000000014021C931(pArg1, pArg2, (void*)nArg3, nArg5);
        else
            sub_000000014021C870(pArg1, pArg2, (void*)nArg3, nArg5);
    }
    ++pArg1;
    if (pArg6[2])
    {
        if (pArg6[2] & 0xFEFE)
            sub_000000014021C931(pArg1, pArg2, (void*)nArg4, nArg5);
        else
            sub_000000014021C870(pArg1, pArg2, (void*)nArg4, nArg5);
    }
    ++pArg1;
    nArg4 += (long long)(nArg5 << 2);
    if (pArg6[3])
    {
        if (pArg6[3] & 0xFEFE)
        {
            sub_000000014021C931(pArg1, pArg2, (void*)nArg4, nArg5);
            return;
        }
        sub_000000014021C870(pArg1, pArg2, (void*)nArg4, nArg5);
    }
}
