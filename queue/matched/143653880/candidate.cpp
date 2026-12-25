// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653880;
struct Object_143653880
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_0000000143633E80(void*, unsigned int);   // 0x0000000143633E80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143653880
void* sub_0000000143653880(Object_143653880* pArg1, long long nArg2)
{
    Object_143653880* pLocal1 = pArg1;
    return (void*)((unsigned long long)*(unsigned int*)sub_0000000143633E80(pLocal1, 0) + nArg2 + (long long)pArg1->n18);
}
