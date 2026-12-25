// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141265260(void*);   // 0x0000000141265260
bool sub_00000001439B7390(void*, int*, int*);   // 0x00000001439B7390
void* sub_00000001439B7980(void*, void*, void*);   // 0x00000001439B7980

// 0x00000001439B7660
void* sub_00000001439B7660(int* pArg1, int* pArg2, void* pArg3)
{
    if (pArg1 != pArg2)
    {
        int* pLocal1 = pArg1;
        while ((++pLocal1) != pArg2)
        {
            int* pLocal2 = pLocal1;
            int nLocal3 = *(int*)sub_0000000141265260(pLocal1);
            if (sub_00000001439B7390(&pArg3, &nLocal3, pArg1))
            {
                ++pLocal2;
                sub_00000001439B7980(pArg1, pLocal1, pLocal2);
                *pArg1 = *(int*)sub_0000000141265260(&nLocal3);
            }
            else
            {
                for (int* pLocal4 = pLocal2; sub_00000001439B7390(&pArg3, &nLocal3, --pLocal4); pLocal2 = pLocal4)
                {
                    *pLocal2 = *(int*)sub_0000000141265260(pLocal4);
                }
                *pLocal2 = *(int*)sub_0000000141265260(&nLocal3);
            }
        }
    }
    return pArg2;
}
