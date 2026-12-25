// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143220F30;
struct Object_143220F30_1;
struct Object_143220F30_2;
struct Object_143220F30
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x1D6];
    unsigned short n1F2;                // 0x1F2
};
struct Object_143220F30_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143220F30_1
{
    Object_143220F30_2 a00[1];
};


// 0x0000000143220F30
void sub_0000000143220F30(Object_143220F30* pArg1, Object_143220F30_1* pArg2)
{
    if ((unsigned int)((int*)pArg2)[0] > 6)
    {
        pArg1->n18 = 132;
        return;
    }
    pArg1->n1F2 = pArg2->a00[0].n00;
}
