// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140356B90
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void sub_00000001403569F0(void*);   // 0x00000001403569F0

// 0x0000000140356B90
void sub_0000000140356B90(Object_140356B90* pArg1)
{
    sub_00000001403569F0(&pArg1->n110);
}
