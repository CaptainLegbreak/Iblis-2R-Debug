// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C9190;
struct Object_1406C9190_1;
struct Object_1406C9190_1
{
    Object_1406C9190* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1406C9190
{
    char _unk0x00[0x34];
};

// 0x00000001406C9190
void* sub_00000001406C9190(Object_1406C9190_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
