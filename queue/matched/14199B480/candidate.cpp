// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014199B400(void*);   // 0x000000014199B400
bool sub_000000014199B6D0(void*, void*);   // 0x000000014199B6D0

// 0x000000014199B480
void* sub_000000014199B480(void** pArg1, void** pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_000000014199B6D0(&pArg3, *pArg1))
            break;
        ++pArg1;
    }
    void** pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_000000014199B6D0(&pArg3, *pArg1))
        {
            *pLocal1 = *(void**)sub_000000014199B400(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
