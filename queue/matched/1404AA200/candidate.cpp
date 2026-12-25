// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AA200;
struct Object_1404AA200
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};

void sub_00000001404ABA40(void*, int);   // 0x00000001404ABA40

// 0x00000001404AA200
void sub_00000001404AA200(Object_1404AA200* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404AA200*)(&pArg1->n70))
    {
        sub_00000001404ABA40(pArg1, 0);
    }
}
