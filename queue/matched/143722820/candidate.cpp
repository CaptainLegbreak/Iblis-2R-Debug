// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143722820;
struct Object_143722820
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x107];
    unsigned char n110;                     // 0x110
};

float sub_000000014160E5B0(void*);   // 0x000000014160E5B0
void sub_00000001437226C0(void*);   // 0x00000001437226C0

// 0x0000000143722820
float sub_0000000143722820(Object_143722820* pArg1)
{
    sub_00000001437226C0(&pArg1->n110);
    return sub_000000014160E5B0(&pArg1->n08);
}
