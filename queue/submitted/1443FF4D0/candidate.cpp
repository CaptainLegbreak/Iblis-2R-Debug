// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443FF4D0;
struct Object_1443FF4D0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001443FF4D0
int sub_00000001443FF4D0(Object_1443FF4D0* pArg1)
{
    return !(pArg1->n00 & 0xF) && !(pArg1->n02 & 0xF) ? 0 : 1;
}
