// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060BE10;
#pragma pack(push, 1)
struct Object_14060BE10
{
    char _unk0x00[0x6A];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)

void* sub_000000014060EB30();   // 0x000000014060EB30

// 0x000000014060BE10
void* sub_000000014060BE10(Object_14060BE10* pArg1)
{
    pArg1->p6A = sub_000000014060EB30();
    return pArg1;
}
