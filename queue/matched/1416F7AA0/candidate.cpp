// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F7AA0;
struct Object_1416F7AA0
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};

unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0

// 0x00000001416F7AA0
bool sub_00000001416F7AA0(Object_1416F7AA0* pArg1)
{
    return sub_000000014378F9F0() == (unsigned long long)pArg1->pC0;
}
