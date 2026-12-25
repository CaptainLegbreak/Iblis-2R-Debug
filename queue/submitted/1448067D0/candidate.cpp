// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448067D0;
struct Object_1448067D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
};

extern char g_0000000148FB33E8[];   // 0x0000000148FB33E8
void sub_000000014480BD90(void*);   // 0x000000014480BD90
void sub_000000014480BDF0(void*);   // 0x000000014480BDF0
void sub_000000014480BE50(void*);   // 0x000000014480BE50
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0

// 0x00000001448067D0
void sub_00000001448067D0(Object_1448067D0* pArg1)
{
    pArg1->p00 = g_0000000148FB33E8;
    sub_000000014480BDF0(&pArg1->n48);
    sub_000000014480BD90(&pArg1->n40);
    sub_000000014480BE50(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
