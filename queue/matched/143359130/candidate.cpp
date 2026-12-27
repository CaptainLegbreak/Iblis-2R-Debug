// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143359130;
struct Object_143359130_1;
struct Object_143359130_2;
struct Object_143359130_3;
struct pmCpuFenceDesc;
struct pmCpuFenceDesc
{
    void* cmdQueue;                         // 0x00
    int cmdQueueType;                       // 0x08
};
struct Object_143359130_3
{
    char _unk0x00;
};
struct Object_143359130_2
{
    void* _unk0x00[2];
};
struct Object_143359130_1
{
    void* _unk0x00[4];
};
struct Object_143359130
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_000000014336ADF0(void*, void*, void*);   // 0x000000014336ADF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014336AE50(void*, void*, void*);   // 0x000000014336AE50
void sub_000000014336AEB0(void*, void*, void*);   // 0x000000014336AEB0
void* sub_000000014336DFD0(void*);   // 0x000000014336DFD0
void* sub_0000000143376B80(void*, void*);   // 0x0000000143376B80
void* sub_0000000143378260(void*, void*, void*);   // 0x0000000143378260
void sub_000000014337EB20(void*);   // 0x000000014337EB20
void sub_0000000143391820(void*);   // 0x0000000143391820

// 0x0000000143359130
void* sub_0000000143359130(Object_143359130* pArg1, Object_14101D360* pArg2, pmCpuFenceDesc* desc, void** outCpuFence)
{
    void* cpuFence = sub_000000014336DFD0(pArg1->p10);
    Object_143359130_1 guard;
    Object_143359130_2 tLocal3;
    sub_0000000143376B80(&guard, sub_0000000143378260(&tLocal3, pArg1, &cpuFence));
    Object_143359130_3 tLocal4 = {};
    unsigned char nLocal5;
    switch (desc->cmdQueueType)
    {
    case 0:
        sub_000000014336ADF0(&nLocal5, cpuFence, desc->cmdQueue);
        break;
    case 1:
        sub_000000014336AE50(&nLocal5, cpuFence, desc->cmdQueue);
        break;
    case 2:
        sub_000000014336AEB0(&nLocal5, cpuFence, desc->cmdQueue);
    }
    *outCpuFence = cpuFence;
    sub_0000000143391820(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EB20(&guard);
    return pArg2;
}
