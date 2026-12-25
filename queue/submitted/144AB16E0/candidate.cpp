// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AB16E0;
struct Object_144AB16E0_1;
struct Object_144AB16E0
{
    char n00;                           // 0x00
};
struct Object_144AB16E0_1
{
    char n00;                           // 0x00
};


// 0x0000000144AB16E0
unsigned long long sub_0000000144AB16E0(unsigned long long nArg1, void* pArg2, Object_144AB16E0_1* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((Object_144AB16E0*)nArg1)->n00 == pArg3->n00)
        {
            break;
        }
    }
    return nArg1;
}
