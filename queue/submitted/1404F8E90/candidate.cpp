// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F8E90;
#pragma pack(push, 1)
struct Object_1404F8E90
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)

void sub_000000014050D860(int);   // 0x000000014050D860

// 0x00000001404F8E90
void sub_00000001404F8E90(Object_1404F8E90* pArg1)
{
    Object_1404F8E90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    sub_000000014050D860(nLocal2);
}
