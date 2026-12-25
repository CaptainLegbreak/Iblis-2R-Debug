// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435AFF40
void* sub_00000001435AFF40(unsigned char* pArg1, int nArg2, long long nArg3)
{
    unsigned char* pLocal1 = pArg1;
    for (unsigned char* pLocal2 = (unsigned char*)((long long)pLocal1 + nArg3); pLocal1 < pLocal2; ++pLocal1)
    {
        if (*pLocal1 != (unsigned char)nArg2)
            return pLocal1;
    }
    return nullptr;
}
