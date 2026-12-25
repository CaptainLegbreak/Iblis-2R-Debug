// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A7B580;
struct Object_140A7B580_1;
struct Object_140A7B580
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A7B580_1
{
    short n00;                          // 0x00
};


// 0x0000000140A7B580
void* sub_0000000140A7B580(Object_140A7B580* pArg1, void* pArg2, Object_140A7B580_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A7B580*)(&pArg1->n02))
    {
        if (pArg1->n00 == pArg3->n00)
        {
            break;
        }
    }
    return pArg1;
}
