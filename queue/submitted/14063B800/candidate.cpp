// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063B800;
struct Object_14063B800_1;
struct Object_14063B800_1
{
    Object_14063B800* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14063B800
{
    char _unk0x00[0x98];
};

// 0x000000014063B800
void* sub_000000014063B800(Object_14063B800_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
