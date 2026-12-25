// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A1000;
struct Object_1435A1000
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_00000001436656E0(void*);   // 0x00000001436656E0

// 0x00000001435A1000
void sub_00000001435A1000(Object_1435A1000** pArg1)
{
    sub_00000001436656E0((*pArg1)->p48);
    (*pArg1)->p48 = nullptr;
}
