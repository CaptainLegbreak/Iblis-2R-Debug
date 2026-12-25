// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061FD0;
struct Object_143061FD0
{
    char _unk0x00[0x1B10];
    unsigned char n1B10;                    // 0x1B10
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0

// 0x0000000143061FD0
void sub_0000000143061FD0(Object_143061FD0* pArg1, void* pArg2)
{
    sub_00000001419EEAC0(&pArg1->n1B10, pArg2);
    sub_0000000140356920(pArg2);
}
