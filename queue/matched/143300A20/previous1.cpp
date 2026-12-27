// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143300A20;
struct Object_143300A20_1;
struct Object_14334D610;
struct Object_143300A20_1
{
    char _unk0x00[0x20];
};
struct Object_143300A20
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143300A20
void* sub_0000000143300A20(Object_14334D610* pArg1, void* pArg2, Object_143300A20_1* pArg3, long long nArg4)
{
    Object_143300A20* pLocal1 = (Object_143300A20*)sub_000000014334D610(pArg1, pArg2);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg4; ++nLocal2)
    {
        Object_143300A20_1* pLocal3 = (Object_143300A20_1*)sub_0000000140335550((void*)32, &pLocal1[nLocal2]);
        *pLocal3 = pArg3[nLocal2];
    }
    return pLocal1;
}
