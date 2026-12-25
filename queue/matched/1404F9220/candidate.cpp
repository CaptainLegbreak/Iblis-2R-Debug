// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F9220;
#pragma pack(push, 1)
struct Object_1404F9220
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    short n05;                              // 0x05
};
#pragma pack(pop)

void sub_000000014050DCD0(int, unsigned short);   // 0x000000014050DCD0

// 0x00000001404F9220
void sub_00000001404F9220(Object_1404F9220* pArg1)
{
    Object_1404F9220* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    short nLocal3 = pLocal1->n05;
    sub_000000014050DCD0(nLocal2, nLocal3);
}
