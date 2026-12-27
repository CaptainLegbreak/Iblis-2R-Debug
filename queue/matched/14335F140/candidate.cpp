// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct pmSwapChainDesc;
struct Object_14335F140_1;
struct Object_14335F140_2;
struct Object_14335F140_3;
struct Object_14335F140_4;
struct Object_14335F140_4
{
    void* _unk0x00[2];
};
struct Object_14335F140_3
{
    void* _unk0x00[4];
};
struct Object_14335F140_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14335F140_1
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0xC];
    int nAC;                                // 0xAC
};
struct pmSwapChainDesc
{
    char _unk0x00[0x10];
    void* displayMode;                      // 0x10
    char _unk0x18[0x10];
    int flags;                              // 0x28
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143362EB0(void*, void*, void*, void*);   // 0x0000000143362EB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014336E6B0(void*);   // 0x000000014336E6B0
void* sub_0000000143376DC0(void*, void*);   // 0x0000000143376DC0
void* sub_00000001433785D0(void*, void*, void*);   // 0x00000001433785D0
void sub_000000014337ED60(void*);   // 0x000000014337ED60
void sub_0000000143391940(void*);   // 0x0000000143391940
void* sub_00000001433C2A80(void*, void*, void*, void*, void*);   // 0x00000001433C2A80
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014335F140
void* sub_000000014335F140(Object_14335F140_2* pArg1, Object_14101D360* pArg2, pmSwapChainDesc* desc, Object_14335F140_1** outSwapChain)
{
    void* cmdQueue = desc->displayMode;
    Object_14335F140_1* swapChain = (Object_14335F140_1*)sub_000000014336E6B0(pArg1->p10);
    Object_14335F140_3 guard;
    Object_14335F140_4 tLocal4;
    sub_0000000143376DC0(&guard, sub_00000001433785D0(&tLocal4, pArg1, &swapChain));
    swapChain->p98 = cmdQueue;
    swapChain->nAC = desc->flags;
    void* r;
    sub_00000001433C2A80(pArg1, &r, swapChain, desc, cmdQueue);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337ED60(&guard);
        return pArg2;
    }
    void* pLocal6;
    r = *(void**)sub_0000000143362EB0(pArg1, &pLocal6, swapChain, desc);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337ED60(&guard);
        return pArg2;
    }
    *outSwapChain = swapChain;
    sub_0000000143391940(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337ED60(&guard);
    return pArg2;
}
