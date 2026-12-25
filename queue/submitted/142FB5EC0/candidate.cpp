// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FB5EC0;
struct Object_142FB5EC0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_0000000142FADD90(void*, void*, void*);   // 0x0000000142FADD90

// 0x0000000142FB5EC0
void* sub_0000000142FB5EC0(Object_142FB5EC0* pArg1, void* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
    {
        return pArg2;
    }
    void* pLocal1 = pArg1;
    pArg1 = (Object_142FB5EC0*)(&pArg1->n20);
    for (; pArg1 != pArg2; pArg1 = (Object_142FB5EC0*)(&pArg1->n20))
    {
        if (sub_0000000142FADD90(&nArg3, pLocal1, pArg1))
        {
            pLocal1 = pArg1;
        }
    }
    return pLocal1;
}
