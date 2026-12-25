// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C2C70;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_1437C2C70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


// 0x00000001437C2C70
void sub_00000001437C2C70(Object_1437C2C70* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p00 = pArg2;
    ((Bits8_1_1*)&pArg1->n08)->b = nArg3;
    ((Bits8_0_1*)&pArg1->n08)->b = 1;
}
