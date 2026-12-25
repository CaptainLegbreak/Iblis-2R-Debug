// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C1E40;
struct Object_1419C1E40
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void* sub_00000001419B75A0(void*, int);   // 0x00000001419B75A0

// 0x00000001419C1E40
void* sub_00000001419C1E40(Object_1419C1E40** pArg1)
{
    return sub_00000001419B75A0(&(*pArg1)->n0C, 8);
}
