// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
int sub_0000000142A28240(void*);   // 0x0000000142A28240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143539850
void sub_0000000143539850(void** pArg1, void* pArg2)
{
    if (*pArg1 != pArg2)
    {
        void* pLocal1 = *pArg1;
        *pArg1 = pArg2;
        if (*pArg1)
            sub_0000000142A28240(*pArg1);
        if (pLocal1)
            sub_0000000141A0DF10(pLocal1);
    }
}
