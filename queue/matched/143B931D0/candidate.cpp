// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B931D0;
struct Object_143B931D0
{
    char _unk0x00[0xE0];
};

void sub_0000000143B94180(void*, void*);   // 0x0000000143B94180
void sub_0000000143B99BB0(void*, void*, void*, void*, int);   // 0x0000000143B99BB0

// 0x0000000143B931D0
void sub_0000000143B931D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_143B931D0 tLocal1;
    sub_0000000143B94180(&tLocal1, pArg1);
    sub_0000000143B99BB0(&tLocal1, pArg2, pArg3, pArg4, nArg5);
}
