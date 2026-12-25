// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFAF90;
struct Object_143FFAF90
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001415F2180(void*);   // 0x00000001415F2180
void* sub_0000000141631FD0(void*, void*);   // 0x0000000141631FD0
void sub_0000000141979FB0(unsigned char, void*);   // 0x0000000141979FB0

// 0x0000000143FFAF90
void sub_0000000143FFAF90(void* pArg1)
{
    Object_143FFAF90 tLocal1;
    sub_0000000141631FD0(&tLocal1, nullptr);
    sub_0000000141979FB0(1, &tLocal1);
    sub_0000000140356920(&tLocal1);
    sub_00000001415F2180(pArg1);
}
