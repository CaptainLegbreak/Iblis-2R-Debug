// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452F6600)(void*);
struct Object_1452F6600;
struct Object_1452F6600
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern Fn_1452F6600 g_0000000149CE80E0;   // 0x0000000149CE80E0

// 0x00000001452F6600
void sub_00000001452F6600(Object_1452F6600* pArg1)
{
    if (pArg1->p00)
    {
        g_0000000149CE80E0(pArg1->p00);
        pArg1->p00 = nullptr;
    }
    if (pArg1->p08)
    {
        g_0000000149CE80E0(pArg1->p08);
        pArg1->p08 = nullptr;
    }
}
