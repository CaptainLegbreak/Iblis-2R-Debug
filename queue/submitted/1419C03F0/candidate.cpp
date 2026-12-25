// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C03F0;
struct Object_1419C03F0_1;
struct Object_1419C03F0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1419C03F0
{
    char _unk0x00[0x8];
    Object_1419C03F0_1* p08;                // 0x08
};

void* sub_00000001419B75A0(void*, int);   // 0x00000001419B75A0

// 0x00000001419C03F0
void* sub_00000001419C03F0(Object_1419C03F0* pArg1)
{
    return sub_00000001419B75A0(&pArg1->p08->n0C, 4);
}
