// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B4440;
struct Object_1415B4440
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149A11A00[];   // 0x0000000149A11A00
void sub_00000001415B2E10(void*, void*, void*);   // 0x00000001415B2E10

// 0x00000001415B4440
void sub_00000001415B4440(Object_1415B4440*** pArg1, ...)
{
    sub_00000001415B2E10(g_0000000149A11A00, (void*)"typeDesc for %s is missing.", &(**pArg1)->n00);
}
