// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F22330;
struct Object_143F22330
{
    char _unk0x00[0x320];
    void* p320;                             // 0x320
};

int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void sub_0000000143F20CC0(void*);   // 0x0000000143F20CC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F22330
void sub_0000000143F22330(void* pArg1)
{
    if (((Object_143F22330*)pArg1)->p320)
    {
        sub_00000001416872D0(pArg1, 0, 0, 2);
        sub_0000000143F20CC0(((Object_143F22330*)pArg1)->p320);
    }
}
