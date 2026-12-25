// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2C610;
struct Object_143F2C610
{
    char _unk0x00[0x190];
    void* p190;                             // 0x190
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001415E7330(void*);   // 0x00000001415E7330
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F2C610
void sub_0000000143F2C610(Object_143F2C610* pArg1)
{
    if (sub_0000000140336790() && pArg1->p190)
        sub_00000001415E7330(pArg1->p190);
}
