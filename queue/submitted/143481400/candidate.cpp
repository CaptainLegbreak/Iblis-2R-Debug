// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143481400)(int, void*);
struct Object_14342BCA0;
struct Object_14342BCA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};

int sub_00000001433DE560(void*);   // 0x00000001433DE560
char sub_000000014342BC20(void*);   // 0x000000014342BC20
void sub_000000014342BCA0(Object_14342BCA0*);   // 0x000000014342BCA0
char sub_000000014347CC40(int);   // 0x000000014347CC40

// 0x0000000143481400
void sub_0000000143481400(Object_14342BCA0* pArg1, Fn_143481400 pArg2, int nArg3, int* pArg4)
{
    if (sub_000000014347CC40(*pArg4))
        return;
    if (sub_00000001433DE560(&pArg1->n00) != 2 && sub_000000014342BC20(pArg1))
    {
        pArg2(nArg3, pArg4);
        pArg1->n04 = *pArg4;
        sub_000000014342BCA0(pArg1);
        return;
    }
    if (sub_000000014347CC40(pArg1->n04))
        *pArg4 = pArg1->n04;
}
