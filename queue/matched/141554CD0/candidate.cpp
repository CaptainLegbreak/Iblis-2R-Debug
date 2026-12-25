// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141554CD0;
#pragma pack(push, 1)
struct Object_141554CD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    void* p04;                              // 0x04
    void* p0C;                              // 0x0C
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
};
#pragma pack(pop)

extern void* g_0000000145F6C328;   // 0x0000000145F6C328

// 0x0000000141554CD0
void* sub_0000000141554CD0(Object_141554CD0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p04 = g_0000000145F6C328;
    pArg1->p0C = g_0000000145F6C328;
    pArg1->n15 = 0;
    pArg1->n16 = 0;
    return pArg1;
}
