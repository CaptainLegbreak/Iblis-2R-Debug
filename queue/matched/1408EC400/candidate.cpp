// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408EC400;
struct Object_1408EC400_1;
struct Object_1408EC400_2;
struct Object_1408EC400_3;
struct Object_1408EC400
{
    char n00;                           // 0x00
};
struct Object_1408EC400_1
{
    char n00;                           // 0x00
};
struct Object_1408EC400_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1408EC400_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344610(void*);   // 0x0000000140344610

// 0x00000001408EC400
unsigned long long sub_00000001408EC400(unsigned long long nArg1, void* pArg2, Object_1408EC400_1* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((Object_1408EC400*)nArg1)->n00 == pArg3->n00)
        {
            break;
        }
    }
    unsigned long long nLocal1 = nArg1;
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((Object_1408EC400*)nArg1)->n00 != pArg3->n00)
        {
            ((Object_1408EC400_2*)nLocal1)->n00 = ((Object_1408EC400_3*)sub_0000000140344610((void*)nArg1))->n00;
            ++nLocal1;
        }
    }
    return nLocal1;
}
