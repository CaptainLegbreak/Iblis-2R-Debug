// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A4D500;
struct Object_142A4D500
{
    int n00;                            // 0x00
};

void* sub_0000000142A96130(void*, int);   // 0x0000000142A96130

// 0x0000000142A4D500
int sub_0000000142A4D500(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_142A4D500* pLocal2 = (Object_142A4D500*)sub_0000000142A96130(pArg1, nArg2);
    if (pLocal2)
    {
        nLocal1 = pLocal2->n00;
    }
    return nLocal1;
}
