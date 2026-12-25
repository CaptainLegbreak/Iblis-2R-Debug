// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347AAD0;
struct Object_14347AAD0
{
    int n00;                            // 0x00
};

void* sub_000000014347A3B0(void*, int);   // 0x000000014347A3B0

// 0x000000014347AAD0
void* sub_000000014347AAD0(Object_14347AAD0* pArg1)
{
    int nLocal1 = pArg1->n00 - 1;
    pArg1->n00 = nLocal1;
    if (!nLocal1)
    {
        void* pLocal2 = pArg1;
        void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_000000014347A3B0(pLocal2, 1);
        }
        else
        {
            pLocal3 = 0;
        }
        return 0;
    }
    return pArg1;
}
