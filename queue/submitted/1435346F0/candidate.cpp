// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001435346F0
void* sub_00000001435346F0(unsigned char* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg3)
    {
        if (pArg2 > nullptr)
            pArg1[0] = 0;
        return nullptr;
    }
    return sub_0000000143776A30(pArg1, pArg2, pArg3);
}
