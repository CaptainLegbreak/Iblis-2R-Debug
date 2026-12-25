// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1419ADEA0;
struct Object_1419BFFF0;
struct Object_1419BFFF0_1;
struct Object_1419BFFF0_2;
struct Object_1419BFFF0
{
    Object_1419BFFF0_2* p00;            // 0x00
    char _unk0x08[0xC8];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    char _unk0xE0[0x14];
    int nF4;                            // 0xF4
};
struct Object_1419BFFF0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1419BFFF0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001419ADEA0(Object_1419ADEA0*);   // 0x00000001419ADEA0
int sub_00000001419B6570(int, int);   // 0x00000001419B6570
int sub_00000001419B70E0(int, int);   // 0x00000001419B70E0
bool sub_00000001419C0210(unsigned char);   // 0x00000001419C0210

// 0x00000001419BFFF0
bool sub_00000001419BFFF0(Object_1419BFFF0* pArg1)
{
    if (sub_00000001419B6570(pArg1->nF4, 256) || pArg1->p00 != pArg1->pD0)
    {
        if (pArg1->p00 == pArg1->pD8)
        {
            return !sub_00000001419B6570(pArg1->nF4, 8) && sub_00000001419C0210(((Object_1419BFFF0_1*)sub_00000001419ADEA0((Object_1419ADEA0*)pArg1->p00))->n00);
        }
        else
        {
            return sub_00000001419C0210(((Object_1419BFFF0_1*)sub_00000001419ADEA0((Object_1419ADEA0*)pArg1->p00))->n00) != sub_00000001419C0210(pArg1->p00->n00);
        }
    }
    else
    {
        if (pArg1->p00 == pArg1->pD8)
        {
            return !sub_00000001419B6570(pArg1->nF4, sub_00000001419B70E0(4, 8));
        }
        else
        {
            return !sub_00000001419B6570(pArg1->nF4, 4) && sub_00000001419C0210(pArg1->p00->n00);
        }
    }
}
