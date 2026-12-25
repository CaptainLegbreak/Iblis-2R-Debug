// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F4DA10
void* sub_0000000140F4DA10(void* pArg1, long long nArg2)
{
    void* pLocal1 = sub_0000000140397EB0(pArg1);
    long long nLocal2 = (long long)sub_0000000140396840(pArg1);
    while (pLocal1 > nullptr && (unsigned long long)nArg2 > 0)
    {
        sub_00000001405E4370(&nLocal2, &pLocal1);
        --nArg2;
    }
    return (void*)(nLocal2 - (long long)sub_0000000140396840(pArg1));
}
