// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14354F290)(void*);
struct Object_14354F290;
struct Object_14354F290
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Fn_14354F290 p18;                       // 0x18
    void* p20;                              // 0x20
};

extern char g_00000001482143A8[];   // 0x00000001482143A8
void sub_0000000143550310(void*);   // 0x0000000143550310

// 0x000000014354F290
void sub_000000014354F290(Object_14354F290* pArg1)
{
    pArg1->p00 = g_00000001482143A8;
    if (pArg1->p18)
        pArg1->p18(pArg1->p20);
    sub_0000000143550310(pArg1);
}
