// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342C750;
struct Object_14342C750_1;
struct Object_143430220;
struct Object_143430220
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750

// 0x0000000143430220
void* sub_0000000143430220(void* pArg1, Object_143430220* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg2;
    unsigned short nLocal2;
    unsigned short nLocal3;
    while ((nLocal2 = pArg2->n00, pArg2 = (Object_143430220*)(&pArg2->n02), nLocal3 = nLocal2, nLocal3 < nArg3) && nLocal3)
    {
    }
    pArg2 = (Object_143430220*)((char*)pArg2 - 2);
    if (pArg2 != pLocal1 && pArg4)
    {
        sub_000000014342C750((Object_14342C750_1*)pArg4, (Object_14342C750*)pLocal1, (Object_14342C750*)pArg2, pArg5);
    }
    return pArg2;
}
