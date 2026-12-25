// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14119E2B0;
struct Object_14119E2B0
{
    char _unk0x00[0x4];
};

void* sub_00000001413B6290(void*);   // 0x00000001413B6290

// 0x000000014119E2B0
void* sub_000000014119E2B0(void* pArg1, void* pArg2)
{
    return (void*)(*(Object_14119E2B0**)sub_00000001413B6290(pArg2) - *(Object_14119E2B0**)sub_00000001413B6290(pArg1));
}
