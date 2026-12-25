// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535B7A0;
struct Object_14535B7A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

extern char g_0000000149405A50[];   // 0x0000000149405A50
void sub_0000000145355EE0(void*);   // 0x0000000145355EE0

// 0x000000014535B7A0
void sub_000000014535B7A0(Object_14535B7A0* pArg1)
{
    pArg1->p00 = g_0000000149405A50;
    sub_0000000145355EE0(&pArg1->n18);
}
