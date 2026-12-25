// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA790;
#pragma pack(push, 1)
struct Object_1404FA790
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)

void sub_000000014050DE40(int, int, int);   // 0x000000014050DE40

// 0x00000001404FA790
void sub_00000001404FA790(Object_1404FA790* pArg1)
{
    Object_1404FA790* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    int nLocal4 = pLocal1->n09;
    sub_000000014050DE40(nLocal2, nLocal3, nLocal4);
}
