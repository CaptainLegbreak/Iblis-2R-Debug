// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406C8F80(void*);   // 0x00000001406C8F80
void* sub_00000001406C9C60(void*);   // 0x00000001406C9C60

// 0x0000000143DCDA70
void* sub_0000000143DCDA70(unsigned char* pArg1, long long nArg2, void* pArg3)
{
    if (nArg2 == 0)
        return sub_00000001406C9C60(pArg3);
    long long nLocal1 = (long long)sub_00000001406C9C60(pArg3);
    --nArg2;
    unsigned char* pLocal2 = (unsigned char*)sub_00000001406C8F80(pArg3);
    for (unsigned char* pLocal3 = (unsigned char*)((long long)pLocal2 + ((unsigned long long)nArg2 < nLocal1 ? nArg2 : nLocal1)); pLocal2 != pLocal3; ++pLocal2)
    {
        *pArg1 = *pLocal2;
        ++pArg1;
    }
    *pArg1 = 0;
    return (void*)nLocal1;
}
