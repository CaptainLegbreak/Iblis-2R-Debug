// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B133C0;
struct Object_142B133C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_0000000147913500[];   // 0x0000000147913500
void* sub_0000000142B13330(void*);   // 0x0000000142B13330

// 0x0000000142B133C0
void* sub_0000000142B133C0(Object_142B133C0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142B13330(pArg1);
    pArg1->p00 = g_0000000147913500;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    return pArg1;
}
