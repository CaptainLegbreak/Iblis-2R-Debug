// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145198AD0;
struct Object_145198AD0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

void sub_0000000145187850(void*, void*, void*);   // 0x0000000145187850

// 0x0000000145198AD0
void sub_0000000145198AD0(Object_145198AD0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_0000000145187850(pLocal1, &pArg1->n10, &pArg1->n38);
}
