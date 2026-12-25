// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143303CD0;
struct Object_14334D610;
struct Object_143303CD0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303CD0
void* sub_0000000143303CD0(Object_14334D610* pArg1, void* pArg2, long long nArg3)
{
    Object_143303CD0* pLocal1 = (Object_143303CD0*)sub_000000014334D610(pArg1, pArg2);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)16, &pLocal1[nLocal2]);
    }
    return pLocal1;
}
