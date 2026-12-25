// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451ED280;
struct Object_1451ED280
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
};

extern char g_000000014939D948[];   // 0x000000014939D948
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408870D0(void*);   // 0x00000001408870D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143A094F0(void*);   // 0x0000000143A094F0

// 0x00000001451ED280
void sub_00000001451ED280(Object_1451ED280* pArg1)
{
    pArg1->p00 = g_000000014939D948;
    sub_0000000143A094F0(&pArg1->n48);
    sub_0000000140886B70(&pArg1->n20);
    sub_00000001408870D0(&pArg1->n10);
}
