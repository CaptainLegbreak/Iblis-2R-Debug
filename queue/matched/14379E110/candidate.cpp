// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379E110;
struct Object_14379E110_1;
struct Object_14379E110_1
{
    char _unk0x00[0x10];
};
struct Object_14379E110
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_000000014379CBC0(void*, void*, void*, void*);   // 0x000000014379CBC0
void sub_00000001437D3190(void*, void*, void*, void*, void*);   // 0x00000001437D3190

// 0x000000014379E110
void sub_000000014379E110(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14379E110 tLocal1;
    tLocal1.p00 = pArg4;
    tLocal1.p08 = (void*)sub_000000014379CBC0;
    tLocal1.p10 = pArg5;
    tLocal1.p18 = (void*)sub_000000014379CBC0;
    Object_14379E110_1 tLocal2 = {};
    sub_00000001437D3190(pArg1, pArg2, pArg3, &tLocal1, (void*)2);
}
