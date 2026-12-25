// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377BBB0;
struct Object_14377BBB0
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs the caller takes 8 bytes
void* sub_000000014377FE80(void*, void*, char);   // 0x000000014377FE80

// 0x000000014377BBB0
unsigned long long sub_000000014377BBB0(void* pArg1, void* pArg2, Object_14377BBB0* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)sub_000000014377FE80(pArg1, pArg2, (char)pArg3->n00);
    if ((void*)nLocal1 < pArg2)
    {
        pArg1 = (char*)pArg1 + nLocal1;
        pArg2 = (char*)pArg2 - nLocal1;
    }
    else
    {
        pArg2 = 0;
    }
    return nLocal1 + (long long)sub_000000014358F4C0((unsigned char*)pArg1, pArg2);
}
