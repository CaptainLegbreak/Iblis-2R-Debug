// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C5EA0;
struct Object_1406C5EA0_1;
#pragma pack(push, 1)
struct Object_1406C5EA0_1
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
    int n3C;                                // 0x3C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C5EA0
{
    char _unk0x00[0x14];
    Object_1406C5EA0_1* p14;                // 0x14
};
#pragma pack(pop)

// 0x00000001406C5EA0
void sub_00000001406C5EA0(Object_1406C5EA0* pArg1)
{
    if (pArg1->p14)
    {
        pArg1->p14->n3C = 2;
        pArg1->p14->p34 = nullptr;
        pArg1->p14 = nullptr;
    }
}
