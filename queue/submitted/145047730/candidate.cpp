// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014394B700(void*, void*, void*);   // 0x000000014394B700

// 0x0000000145047730
void* sub_0000000145047730(void* pArg1, unsigned long long nArg2, unsigned long long nArg3, unsigned char nArg4)
{
    if (nArg3 < nArg2)
    {
        void* pLocal1 = sub_000000014394B700((char*)pArg1 + nArg3, (void*)(nArg2 - nArg3), &nArg4);
        if (pLocal1)
        {
            return (void*)((char*)pLocal1 - (char*)pArg1);
        }
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
