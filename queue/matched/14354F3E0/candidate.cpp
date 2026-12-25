// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354F3E0;
struct Object_14354F3E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
};

extern char g_00000001482143D0[];   // 0x00000001482143D0
void sub_000000014354F5F0(void*);   // 0x000000014354F5F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143550210(void*);   // 0x0000000143550210
int sub_0000000143550240(void*);   // 0x0000000143550240
void sub_0000000143550280(void*);   // 0x0000000143550280
void sub_0000000143550310(void*);   // 0x0000000143550310
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_0000000143796850(void*);   // 0x0000000143796850

// 0x000000014354F3E0
void sub_000000014354F3E0(Object_14354F3E0* pArg1)
{
    pArg1->p00 = g_00000001482143D0;
    sub_000000014354F5F0(pArg1);
    sub_0000000143796850(&pArg1->n08);
    sub_000000014378F680(&pArg1->n10);
    sub_0000000143550210(&pArg1->nD0);
    sub_0000000143550240(&pArg1->n30);
    sub_0000000143550280(&pArg1->n18);
    sub_0000000143550310(pArg1);
}
