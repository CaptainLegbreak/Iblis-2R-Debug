// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334D610;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303C30
void* sub_0000000143303C30(Object_14334D610* pArg1, void* o, long long n)
{
    long long p = (long long)sub_000000014334D610(pArg1, o);
    for (long long i = 0; (unsigned long long)i < n; ++i)
    {
        void* pLocal3 = sub_0000000140335550((void*)1, (void*)(p + i));
    }
    return (void*)p;
}
