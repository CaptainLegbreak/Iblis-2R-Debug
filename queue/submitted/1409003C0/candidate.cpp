// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409003C0;
struct Object_1409003C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
};

extern char g_0000000145CB8988[];   // 0x0000000145CB8988
void sub_0000000140901E30(void*);   // 0x0000000140901E30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140901EA0(void*);   // 0x0000000140901EA0
void sub_0000000140901FD0(void*);   // 0x0000000140901FD0
void sub_0000000140902750(void*);   // 0x0000000140902750
void sub_0000000140902770(void*);   // 0x0000000140902770

// 0x00000001409003C0
void sub_00000001409003C0(Object_1409003C0* pArg1)
{
    pArg1->p00 = g_0000000145CB8988;
    sub_0000000140902770(&pArg1->n08);
    sub_0000000140902750(&pArg1->n98);
    sub_0000000140901E30(&pArg1->n98);
    sub_0000000140901EA0(&pArg1->n50);
    sub_0000000140901EA0(&pArg1->n08);
    sub_0000000140901FD0(pArg1);
}
