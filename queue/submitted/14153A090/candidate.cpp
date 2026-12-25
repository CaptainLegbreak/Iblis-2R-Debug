// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14153A090;
struct Object_14153A090_1;
struct Object_14153A090_1
{
    char _unk0x00[0x550];
};
struct Object_14153A090
{
    char _unk0x00[0x8];
    Object_14153A090_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_14153A090_1* p18;                // 0x18
};

// 0x000000014153A090
void* sub_000000014153A090(Object_14153A090* pArg1)
{
    Object_14153A090* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
