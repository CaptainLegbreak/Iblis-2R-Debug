// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B93590;
struct Object_143B93590
{
    char _unk0x00[0xE0];
};

void sub_0000000143B94050(void*, void*, void*);   // 0x0000000143B94050
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143BAC9C0(void*, void*, void*, void*);   // 0x0000000143BAC9C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143B93590
void sub_0000000143B93590(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143B93590 tLocal1;
    sub_0000000143B94050(&tLocal1, pArg1, pArg2);
    sub_0000000143BAC9C0(&tLocal1, pArg3, pArg4, pArg5);
}
