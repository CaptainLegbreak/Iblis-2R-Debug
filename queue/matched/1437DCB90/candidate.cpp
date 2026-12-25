// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DCB90;
struct Object_1437DCB90_1;
struct Object_1437DCB90
{
    char n00;                           // 0x00
};
struct Object_1437DCB90_1
{
    char n00;                           // 0x00
};

int sub_00000001437DF040(char**, unsigned int*, unsigned int*);   // 0x00000001437DF040

// 0x00000001437DCB90
int SStrCmpUTF8I(Object_1437DCB90* pArg1, Object_1437DCB90_1* pArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pArg1->n00 || pArg2->n00) && (pLocal1 = (void*)nArg3, --nArg3, pLocal1))
    {
        unsigned int nLocal2;
        unsigned int nLocal3;
        sub_00000001437DF040((char**)(&pArg1), &nLocal2, &nLocal3);
        unsigned int nLocal4;
        unsigned int nLocal5;
        sub_00000001437DF040((char**)(&pArg2), &nLocal4, &nLocal5);
        if (nLocal3 != nLocal5)
        {
            return nLocal3 - nLocal5;
        }
    }
    return 0;
}
