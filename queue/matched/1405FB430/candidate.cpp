// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405FB430;
struct Object_1405FB430_1;
struct Object_1405FB430_2;
struct Object_1405FB430
{
    char n00;                           // 0x00
};
struct Object_1405FB430_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1405FB430_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001405FB430
void TEXT_CopyTextLine(Object_1405FB430_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    memset(pArg2, 0, nArg3);
    while (nLocal1 < nArg3 && ((Object_1405FB430*)pArg1->n00)->n00 != 10)
    {
        ((Object_1405FB430_2*)((char*)pArg2 + nLocal1))->n00 = (unsigned char)((Object_1405FB430*)pArg1->n00)->n00;
        ++nLocal1;
        ++pArg1->n00;
    }
    if (nLocal1 < nArg3 && ((Object_1405FB430*)pArg1->n00)->n00 == 10)
    {
        ++pArg1->n00;
    }
}
