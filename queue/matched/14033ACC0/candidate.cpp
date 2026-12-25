// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033ACC0;
struct Object_14033ACC0
{
    char _unk0x00[0x20];
};

// 0x000000014033ACC0
void* sub_000000014033ACC0(Object_14033ACC0* pArg1, void* pArg2)
{
    return &pArg1[(long long)pArg2 & 0x7F];
}
