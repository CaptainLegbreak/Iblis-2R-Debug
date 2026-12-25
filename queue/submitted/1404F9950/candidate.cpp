// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F9950;
#pragma pack(push, 1)
struct Object_1404F9950
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned short n0B;                     // 0x0B
};
#pragma pack(pop)

void sub_000000014050D6D0(int, unsigned short, unsigned short, short, int);   // 0x000000014050D6D0

// 0x00000001404F9950
void sub_00000001404F9950(Object_1404F9950* pArg1)
{
    Object_1404F9950* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    short nLocal3 = pLocal1->n05;
    short nLocal4 = pLocal1->n07;
    short nLocal5 = pLocal1->n09;
    unsigned short nLocal6 = pLocal1->n0B;
    sub_000000014050D6D0(nLocal2, nLocal3, nLocal4, nLocal5, nLocal6);
}
