// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C9E0;
struct Object_14332C9E0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void* sub_000000014334D610(void*, void*);   // 0x000000014334D610
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x000000014332C9E0
void* sub_000000014332C9E0(Object_14332C9E0* pArg1, long long nArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014334D610(pArg1, (void*)nArg2);
    sub_0000000143776A30(pLocal1, (void*)(pArg1->n08 - nArg2), pArg3);
    return pLocal1;
}
