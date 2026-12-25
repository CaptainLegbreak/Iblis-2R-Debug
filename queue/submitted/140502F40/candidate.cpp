// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140502D10(void*, void*, void*, void*, unsigned char);   // 0x0000000140502D10
void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x0000000140502F40
void MakeHeap_140177AA0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_0000000140503160(&pArg1[nLocal2]);
        sub_0000000140502D10(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140503160(&pLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
