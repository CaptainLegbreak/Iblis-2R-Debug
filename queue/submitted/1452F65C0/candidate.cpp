// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F65C0;
struct Object_1452F65C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000144F5FDE0(void*, void*, int, void*);   // 0x0000000144F5FDE0

// 0x00000001452F65C0
int sub_00000001452F65C0(Object_1452F65C0* pArg1, int nArg2, void* pArg3)
{
    return sub_0000000144F5FDE0(pArg1->p00, pArg1->p08, nArg2, pArg3);
}
