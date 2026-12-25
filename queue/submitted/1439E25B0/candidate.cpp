// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A114B0(void*, void*);   // 0x0000000142A114B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x00000001439E25B0
bool sub_00000001439E25B0(void* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    void* pLocal2;
    return (long long)sub_0000000142A13800(sub_0000000142A114B0(&pLocal2, pArg1)) < (long long)sub_0000000142A13800(&pLocal1);
}
