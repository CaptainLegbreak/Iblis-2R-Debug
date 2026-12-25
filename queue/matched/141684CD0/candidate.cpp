// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141684CD0;
struct Object_141684CD0
{
    char _unk0x00[0x598];
    void* p598;                             // 0x598
};

void sub_0000000141600CB0(void*);   // 0x0000000141600CB0

// 0x0000000141684CD0
void sub_0000000141684CD0(void* pArg1)
{
    if (((Object_141684CD0*)pArg1)->p598)
        sub_0000000141600CB0(((Object_141684CD0*)pArg1)->p598);
}
