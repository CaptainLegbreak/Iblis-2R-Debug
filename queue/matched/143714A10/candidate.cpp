// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143714A10;
struct Object_143714A10_1;
struct Object_143714A10_2;
struct Object_143714A10
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143714A10_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143714A10_2
{
    unsigned short n00;                 // 0x00
};


// 0x0000000143714A10
void sub_0000000143714A10(Object_143714A10* pArg1, void* pArg2, Object_143714A10_1* pArg3, Object_143714A10_2* pArg4)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143714A10*)(&pArg1->n02))
    {
        if (pArg1->n00 == pArg3->n00)
        {
            pArg1->n00 = pArg4->n00;
        }
    }
}
