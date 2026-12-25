// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F83D0;
#pragma pack(push, 1)
struct Object_1404F83D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short n06;                              // 0x06
};
#pragma pack(pop)

void sub_00000001404B2240(int, unsigned char, unsigned short);   // 0x00000001404B2240
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001404F83D0
void sub_00000001404F83D0(Object_1404F83D0* pArg1)
{
    Object_1404F83D0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    short nLocal3 = pLocal1->n06;
    sub_00000001404B2240(nLocal2, pLocal1->n01, nLocal3);
}
