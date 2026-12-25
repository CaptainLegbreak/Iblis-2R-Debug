// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145156060;
struct Object_145156060
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void sub_0000000145157550(void*);   // 0x0000000145157550
bool sub_0000000145158580(void*, void*);   // 0x0000000145158580

// 0x0000000145156060
unsigned char sub_0000000145156060(Object_145156060* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_145156060*)(&pArg1->n28))
    {
        if (sub_0000000145158580(pArg3, pArg1))
        {
            unsigned char nLocal1 = 0;
            sub_0000000145157550(pArg3);
            return (unsigned char)nLocal1;
        }
    }
    unsigned char nLocal2 = 1;
    sub_0000000145157550(pArg3);
    return (unsigned char)nLocal2;
}
