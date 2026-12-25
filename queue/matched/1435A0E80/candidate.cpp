// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A0E80;
struct Object_1435A0E80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

int sub_0000000143671C20(void*);   // 0x0000000143671C20

// 0x00000001435A0E80
void sub_00000001435A0E80(Object_1435A0E80** pArg1)
{
    sub_0000000143671C20((*pArg1)->p10);
    (*pArg1)->p10 = nullptr;
}
