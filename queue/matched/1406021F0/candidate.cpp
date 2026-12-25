// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406021F0;
struct Object_1406021F0_1;
struct Object_1406021F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_1406021F0
{
    char _unk0x00[0x2C];
    Object_1406021F0_1* p2C;                // 0x2C
};
#pragma pack(pop)

void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x00000001406021F0
int sub_00000001406021F0(void* pArg1)
{
    Object_1406021F0* pLocal1 = (Object_1406021F0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->p2C && pLocal1->p2C->p08 ? 1 : 0;
}
