// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334D610;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303C30
void* sub_0000000143303C30(Object_14334D610* pArg1, void* pArg2, long long nArg3)
{
    long long nLocal1 = (long long)sub_000000014334D610(pArg1, pArg2);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)1, (void*)(nLocal1 + nLocal2));
    }
    return (void*)nLocal1;
}
