// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143382FC0;
struct Object_143382FC0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
    void** p20;                             // 0x20
    int* p28;                               // 0x28
};

void sub_0000000143395BB0(void*, void*, int, int, void*, int);   // 0x0000000143395BB0

// 0x0000000143382FC0
void sub_0000000143382FC0(Object_143382FC0* pArg1)
{
    sub_0000000143395BB0(pArg1->p00, *pArg1->p08, *pArg1->p10, *pArg1->p18, *pArg1->p20, *pArg1->p28);
}
