// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A75F0;
struct Object_1434A75F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143442070(void*, short);   // 0x0000000143442070
char sub_00000001434A6000(int);   // 0x00000001434A6000

// 0x00000001434A75F0
void sub_00000001434A75F0(Object_1434A75F0* pArg1, void* pArg2, int nArg3, void* pArg4, int* pArg5)
{
    if (sub_00000001434A6000(*pArg5))
        return;
    int nLocal1 = Length(pArg2);
    if (nLocal1 > 0xFFFF)
    {
        *pArg5 = 8;
        return;
    }
    pArg1->n00 = Length(pArg4);
    sub_0000000143442070(pArg4, (short)nLocal1);
    pArg1->n04 = nArg3;
    sub_00000001433DDA00(pArg4, pArg2);
}
