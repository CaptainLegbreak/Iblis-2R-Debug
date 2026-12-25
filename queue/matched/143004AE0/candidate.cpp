// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143004AE0;
struct Object_143004AE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_00000001441EA150(void*);   // 0x00000001441EA150
void sub_00000001441EA450(void*);   // 0x00000001441EA450
void sub_00000001441EA710(void*);   // 0x00000001441EA710

// 0x0000000143004AE0
void sub_0000000143004AE0(Object_143004AE0** pArg1)
{
    if ((*pArg1)->p08)
    {
        sub_00000001441EA450((*pArg1)->p08);
        (*pArg1)->p08 = nullptr;
    }
    if ((*pArg1)->p10)
        (*pArg1)->p10 = nullptr;
    if ((*pArg1)->p18)
    {
        sub_00000001441EA150((*pArg1)->p18);
        (*pArg1)->p18 = nullptr;
    }
    if ((*pArg1)->p20)
    {
        sub_00000001441EA710((*pArg1)->p20);
        (*pArg1)->p20 = nullptr;
    }
    if ((*pArg1)->p28)
    {
        sub_00000001441EA710((*pArg1)->p28);
        (*pArg1)->p28 = nullptr;
    }
}
