// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432C4260
void* sub_00000001432C4260(Object_14101D360* pArg1, unsigned int* pArg2, void** pArg3, unsigned int nArg4, void** pArg5)
{
    if (pArg3)
    {
        bool bLocal1 = *pArg2 >= nArg4;
        *pArg2 = *(unsigned int*)sub_0000000140344000(pArg2, &nArg4);
        for (unsigned int nLocal2 = 0; nLocal2 < *pArg2; ++nLocal2)
        {
            pArg3[(unsigned long long)nLocal2] = pArg5[(unsigned long long)nLocal2];
        }
        sub_000000014101D360(pArg1, bLocal1 ? false : true);
        return pArg1;
    }
    else
    {
        *pArg2 = nArg4;
        sub_000000014101D360(pArg1, 0);
        return pArg1;
    }
}
