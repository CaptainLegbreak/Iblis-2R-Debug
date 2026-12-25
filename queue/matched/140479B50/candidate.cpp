// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140479B50;
struct Object_140479B50
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140477A50(void*, void*);   // 0x0000000140477A50
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0

// 0x0000000140479B50
void* sub_0000000140479B50(Object_140479B50* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg2 < sub_0000000140480FC0(&pArg1->n00))
    {
        void* pLocal2 = pArg1;
        pLocal1 = sub_0000000140477A50(pLocal2, pArg2);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
