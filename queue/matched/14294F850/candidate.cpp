// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14294F850;
struct Object_14294F850
{
    int n00;                            // 0x00
};

bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280

// 0x000000014294F850
int sub_000000014294F850(void* pArg1, Object_14294F850* pArg2, int nArg3)
{
    bool nLocal1 = (pArg2->n00 & nArg3) == nArg3;
    unsigned char nLocal2 = (unsigned char)sub_000000014294F280(pArg1, &nLocal1);
    if (nLocal2)
    {
        if (nLocal1)
        {
            pArg2->n00 |= nArg3;
        }
        else
        {
            pArg2->n00 &= ~nArg3;
        }
    }
    return nLocal2;
}
