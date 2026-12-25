// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143741A90;
struct Object_143741A90_1;
struct Object_143741A90_2;
struct Object_143741A90_3;
struct Object_143741A90_3
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741A90_2
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143741A90_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143741A90
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143742940(void*);   // 0x0000000143742940

// 0x0000000143741A90
void* sub_0000000143741A90(void* pArg1, void* pArg2, long long nArg3)
{
    nArg3 = (long long)sub_00000001435093F0((void*)nArg3, sub_0000000140503460(((Object_143741A90*)sub_0000000143742940(pArg1))->p38, ((Object_143741A90_1*)sub_0000000143742940(pArg1))->p48));
    sub_00000001405032F0(((Object_143741A90_2*)sub_0000000143742940(pArg1))->p38, (void*)(((Object_143741A90_3*)sub_0000000143742940(pArg1))->n38 + nArg3), pArg2);
    return (void*)nArg3;
}
