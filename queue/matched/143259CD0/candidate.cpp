// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143259900(void*, int, int);   // 0x0000000143259900
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143259A40(void*, unsigned int, unsigned int, void*);   // 0x0000000143259A40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143259CD0
int ps_mask_table_merge_all(int* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    int nLocal3 = 0;
    nLocal2 = *pArg1 - 1;
    for (; nLocal2 > 0; --nLocal2)
    {
        nLocal1 = nLocal2 - 1;
        for (; nLocal1 >= 0; --nLocal1)
        {
            if (sub_0000000143259900(pArg1, nLocal2, nLocal1))
            {
                nLocal3 = sub_0000000143259A40(pArg1, nLocal1, nLocal2, pArg2);
                if (nLocal3 != 0)
                    goto Label12;
                break;
            }
        }
    }
Label12:
    return nLocal3;
}
