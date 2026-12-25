// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143485E10;
struct Object_143485E10
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

unsigned char sub_0000000143485AA0(int);   // 0x0000000143485AA0

// 0x0000000143485E10
void* sub_0000000143485E10(Object_143485E10* pArg1, int nArg2)
{
    while (nArg2 > 0 && !(char)sub_0000000143485AA0(pArg1->n00))
    {
        pArg1 = (Object_143485E10*)(&pArg1->n02);
        --nArg2;
    }
    return pArg1;
}
