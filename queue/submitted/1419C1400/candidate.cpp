// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C1400;
struct Object_1419C1400_1;
struct Object_1419C1400_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1419C1400
{
    char _unk0x00[0x8];
    Object_1419C1400_1* p08;                // 0x08
};

void* sub_00000001419B75E0(void*, int);   // 0x00000001419B75E0

// 0x00000001419C1400
void* sub_00000001419C1400(Object_1419C1400* pArg1)
{
    return sub_00000001419B75E0(&pArg1->p08->n0C, 1);
}
