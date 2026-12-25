// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA3B0;
#pragma pack(push, 1)
struct Object_1404FA3B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    short n03;                              // 0x03
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)

void sub_0000000140511AD0(int, int, int, unsigned short);   // 0x0000000140511AD0
void sub_0000000140511DA0(int);   // 0x0000000140511DA0

// 0x00000001404FA3B0
void sub_00000001404FA3B0(Object_1404FA3B0* pArg1)
{
    Object_1404FA3B0* pLocal1 = pArg1;
    short nLocal2 = pLocal1->n03;
    int nLocal3 = pLocal1->n09;
    int nLocal4 = pLocal1->n05;
    if (pLocal1->n01)
    {
        sub_0000000140511AD0(nLocal3, nLocal4, pLocal1->n02, nLocal2);
        return;
    }
    sub_0000000140511DA0(nLocal3);
}
