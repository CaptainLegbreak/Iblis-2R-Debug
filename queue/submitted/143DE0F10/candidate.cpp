// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE0F10;
struct Object_143DE0F10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_0000000143C64630();   // 0x0000000143C64630
// iblis: differs the result is used here

// 0x0000000143DE0F10
void sub_0000000143DE0F10(Object_143DE0F10* pArg1, void* pArg2)
{
    pArg1->n08 = sub_0000000143C64630() ? 0 : 1;
}
