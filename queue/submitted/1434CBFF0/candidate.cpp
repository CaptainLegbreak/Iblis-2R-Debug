// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CBFF0;
struct Object_1434CBFF0_1;
struct Object_1434CBFF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1434CBFF0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001434CCDC0(void*, void*, int);   // 0x00000001434CCDC0
void sub_00000001434CD990(void*);   // 0x00000001434CD990
int sub_00000001434CD9B0(int);   // 0x00000001434CD9B0

// 0x00000001434CBFF0
int sub_00000001434CBFF0(Object_1434CBFF0* pArg1, int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p10;
    if (!nLocal1)
    {
        return 0;
    }
    if (nArg2 < 0)
    {
        nArg2 += 256;
    }
    int nLocal2 = pArg1->n18;
    if (nLocal2 >= 0)
    {
        int nLocal3 = nArg2;
        int nLocal4 = ((Object_1434CBFF0_1*)nLocal1)->n00;
        ++nLocal1;
        if (nLocal3 == nLocal4)
        {
            --nLocal2;
            pArg1->n18 = nLocal2;
            pArg1->p10 = (void*)nLocal1;
            int nLocal5;
            int nLocal6;
            if (nLocal2 < 0 && (nLocal5 = ((Object_1434CBFF0_1*)nLocal1)->n00, nLocal5 >= 32))
            {
                nLocal6 = sub_00000001434CD9B0(nLocal5);
            }
            else
            {
                nLocal6 = 1;
            }
            return nLocal6;
        }
        else
        {
            sub_00000001434CD990(pArg1);
            return 0;
        }
    }
    return sub_00000001434CCDC0(pArg1, (void*)nLocal1, nArg2);
}
