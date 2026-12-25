// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417812E0;
struct Object_1417812E0_1;
struct Object_1417812E0_2;
struct Object_1417812E0
{
    void* p00;                          // 0x00
};
struct Object_1417812E0_1
{
    Object_1417812E0_2* p00;            // 0x00
};
struct Object_1417812E0_2
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014067A260(void*, void*);   // 0x000000014067A260

// 0x00000001417812E0
unsigned char sub_00000001417812E0(Object_1417812E0* pArg1, Object_1417812E0_1* pArg2)
{
    void* pLocal1;
    int nLocal2;
    if ((pArg1->p00 || pArg2->p00) && (!pArg1->p00 || !pArg2->p00 || (pLocal1 = pArg1->p00, !sub_000000014067A260(pLocal1, &pArg2->p00->n00))))
    {
        nLocal2 = 0;
    }
    else
    {
        nLocal2 = 1;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
}
