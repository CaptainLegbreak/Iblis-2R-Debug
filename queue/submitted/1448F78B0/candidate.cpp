// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448F78B0;
struct Object_1448F78B0_1;
struct Object_1448F78B0_1
{
    char _unk0x00[0x50];
};
struct Object_1448F78B0
{
    char _unk0x00[0x50];
};

void* sub_00000001448F7880(void*);   // 0x00000001448F7880
void* sub_000000014490CA10(void*, void*);   // 0x000000014490CA10

// 0x00000001448F78B0
void* sub_00000001448F78B0(Object_1448F78B0_1* pArg1, Object_1448F78B0_1* pArg2, Object_1448F78B0* pArg3)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_000000014490CA10(pArg3, sub_00000001448F7880(pArg1));
    }
    return pArg3;
}
