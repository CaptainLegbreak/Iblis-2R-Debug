// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323EEB0;
struct Object_14323EEB0_1;
struct Object_14323EEB0_2;
struct Object_14323EEB0_2
{
    char _unk0x00[0x28];
};
struct Object_14323EEB0_1
{
    char _unk0x00[0x10];
    Object_14323EEB0* p10;                  // 0x10
    char _unk0x18[0x8];
    Object_14323EEB0_2* p20;                // 0x20
};
struct Object_14323EEB0
{
    char _unk0x00[0x98];
    Object_14323EEB0_2 t98;                 // 0x98
};

// 0x000000014323EEB0
void sub_000000014323EEB0(Object_14323EEB0_1* pArg1)
{
    Object_14323EEB0* pLocal1 = pArg1->p10;
    if (pLocal1)
        pLocal1->t98 = *pArg1->p20;
}
