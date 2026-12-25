// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299F1D0_1;
struct Object_14299F6D0;
struct Object_14299F6D0_1;
struct Object_14299F6D0_2;
struct Object_14299F6D0
{
    char n00;                           // 0x00
};
struct Object_14299F6D0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14299F6D0_2
{
    void* p00;                          // 0x00
};

int sub_000000014299F1D0(Object_14299F1D0_1*, void*, void*);   // 0x000000014299F1D0

// 0x000000014299F6D0
long long sub_000000014299F6D0(void* pArg1, int nArg2, Object_14299F6D0* pArg3, void* pArg4, Object_14299F6D0_2* pArg5)
{
    Object_14299F6D0_1* pLocal1 = (Object_14299F6D0_1*)pArg1;
    void* pLocal2 = (short*)pArg1 + nArg2;
    while (pLocal1 < (void*)((char*)pLocal2 - 2) && (!pArg4 || pArg3 < pArg4) && pArg3->n00)
    {
        int nLocal3;
        pArg3 = (Object_14299F6D0*)(&((char*)pArg3)[sub_000000014299F1D0((Object_14299F1D0_1*)(&nLocal3), pArg3, pArg4)]);
        if (!nLocal3)
        {
            break;
        }
        pLocal1->n00 = *(unsigned short*)((char*)&nLocal3 + 0);
        pLocal1 = (Object_14299F6D0_1*)(&pLocal1->n02);
    }
    pLocal1->n00 = 0;
    if (pArg5)
    {
        pArg5->p00 = pArg3;
    }
    return (long long)((char*)pLocal1 - (char*)pArg1) >> 1;
}
