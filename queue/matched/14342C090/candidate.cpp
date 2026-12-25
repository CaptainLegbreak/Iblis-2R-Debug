// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14342C090)(void*);
struct Object_14342BCA0;
struct Object_14342BCA0
{
    unsigned char n00;                      // 0x00
};

int sub_00000001433DE560(void*);   // 0x00000001433DE560
char sub_000000014342BC20(void*);   // 0x000000014342BC20
void sub_000000014342BCA0(Object_14342BCA0*);   // 0x000000014342BCA0

// 0x000000014342C090
void sub_000000014342C090(Object_14342BCA0* pArg1, Fn_14342C090 pArg2, void* pArg3)
{
    if (sub_00000001433DE560(&pArg1->n00) == 2)
        return;
    if (sub_000000014342BC20(pArg1))
    {
        pArg2(pArg3);
        sub_000000014342BCA0(pArg1);
    }
}
