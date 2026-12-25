// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140381E10(void*);   // 0x0000000140381E10

// 0x0000000140503CE0
void* sub_0000000140503CE0(long long nArg1, long long nArg2, unsigned char* pArg3)
{
    while (nArg1 != nArg2)
    {
        --nArg2;
        --pArg3;
        *pArg3 = *(unsigned char*)sub_0000000140381E10((void*)nArg2);
    }
    return pArg3;
}
