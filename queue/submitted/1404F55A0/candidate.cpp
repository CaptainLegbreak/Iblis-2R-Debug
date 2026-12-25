// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F55A0;
#pragma pack(push, 1)
struct Object_1404F55A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

void sub_00000001404BA1D0(unsigned char, int);   // 0x00000001404BA1D0

// 0x00000001404F55A0
void sub_00000001404F55A0(Object_1404F55A0* pArg1)
{
    Object_1404F55A0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    sub_00000001404BA1D0(pLocal1->n01, nLocal2);
}
