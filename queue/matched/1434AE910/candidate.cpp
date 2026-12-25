// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE910;
struct Object_1434AE910
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

int Length(void*);   // 0x00000001433DE010
int sub_0000000143481710(void*);   // 0x0000000143481710

// 0x00000001434AE910
bool sub_00000001434AE910(Object_1434AE910* pArg1)
{
    return !pArg1->p18 && sub_0000000143481710(pArg1->p08) == Length(pArg1->p00) ? true : false;
}
