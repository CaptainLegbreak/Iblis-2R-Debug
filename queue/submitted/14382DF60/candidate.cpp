// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140590550(void*, void*);   // 0x0000000140590550
bool sub_000000014088AEF0(void*, void*);   // 0x000000014088AEF0

// 0x000000014382DF60
void* sub_000000014382DF60(long long nArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg2)
    {
        void* pLocal1 = (char*)pArg2 - 1;
        for (long long nLocal2 = nArg1 + *(long long*)sub_0000000140590550(&pArg3, &pLocal1); ; --nLocal2)
        {
            if (sub_000000014088AEF0((void*)nLocal2, &nArg4))
                return (void*)(nLocal2 - nArg1);
            if (nLocal2 == nArg1)
                break;
        }
    }
    return (void*)-1;
}
