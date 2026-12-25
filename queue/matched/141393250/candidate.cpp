// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141393250;
struct Object_141393250_1;
struct Object_141393250_1
{
    void* p00;                              // 0x00
    Object_141393250* p08;                  // 0x08
};
struct Object_141393250
{
    unsigned char n00;                      // 0x00
};

extern char g_00000001499FC6C0[];   // 0x00000001499FC6C0
void sub_000000014119EB40(void*, void*, void*, void*);   // 0x000000014119EB40
void* sub_0000000141400420(void*);   // 0x0000000141400420

// 0x0000000141393250
void sub_0000000141393250(Object_141393250_1* pArg1, ...)
{
    void* pLocal1 = sub_0000000141400420(&pArg1->p08->n00);
    sub_000000014119EB40(g_00000001499FC6C0, (void*)"Trying to index into mirrored weapon component, but index is too large", pArg1->p00, &pLocal1);
}
