// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A6440;
struct Object_1434A6440_1;
struct Object_1434A6440
{
    int n00;                            // 0x00
};
struct Object_1434A6440_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
void sub_00000001434A64D0(void*, int, void*);   // 0x00000001434A64D0
char sub_00000001434A81F0(int);   // 0x00000001434A81F0

// 0x00000001434A6440
void* sub_00000001434A6440(Object_1434A6440_1* pArg1, int nArg2, void* pArg3, Object_1434A6440* pArg4)
{
    sub_00000001434A64D0(pArg1, nArg2, pArg4);
    if (sub_00000001434A81F0(pArg4->n00))
    {
        sub_00000001433D8EC0(pArg3, 0, (short*)pArg1->p60 + (pArg1->n68 - pArg1->n6C), pArg1->n6C);
    }
    return pArg3;
}
