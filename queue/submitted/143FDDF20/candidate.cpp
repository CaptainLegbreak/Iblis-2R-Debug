// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FDDF20;
struct Object_143FDDF20
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_0000000140366F00(void*);   // 0x0000000140366F00
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
void sub_0000000143FDE0D0(void*, int);   // 0x0000000143FDE0D0
void* sub_0000000143FDECB0(void*, void*);   // 0x0000000143FDECB0

// 0x0000000143FDDF20
void sub_0000000143FDDF20(void* pArg1, void* pArg2)
{
    Object_143FDDF20* pLocal1 = (Object_143FDDF20*)sub_0000000143FDECB0(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
        sub_0000000143FDE0D0(pArg1, pLocal1->n10);
    sub_0000000140366F00(pArg2);
}
