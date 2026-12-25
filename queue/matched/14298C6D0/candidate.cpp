// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C6D0;
struct Object_14298C6D0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

// 0x000000014298C6D0
float sub_000000014298C6D0(Object_14298C6D0* pArg1)
{
    return pArg1->f08 - pArg1->f00;
}
