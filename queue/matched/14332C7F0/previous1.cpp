// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C7F0;
struct Object_14332C7F0_1;
struct Object_14332C7F0_1
{
    char _unk0x00[0x10];
};
struct Object_14332C7F0
{
    char _unk0x00[0x10];
    Object_14332C7F0_1 t10;                 // 0x10
};

// 0x000000014332C7F0
void sub_000000014332C7F0(Object_14332C7F0_1* pArg1, Object_14332C7F0* pArg2)
{
    Object_14332C7F0* pLocal1 = pArg2;
    *pArg1 = pLocal1->t10;
}
