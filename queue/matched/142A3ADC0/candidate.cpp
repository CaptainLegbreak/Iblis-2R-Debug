// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3BDD0;

void sub_0000000142A3BDD0(Object_142A3BDD0*, long long, unsigned int);   // 0x0000000142A3BDD0
void sub_0000000142A3DF70(void*, void*, void*, void*);   // 0x0000000142A3DF70

// 0x0000000142A3ADC0
void sub_0000000142A3ADC0(void* pArg1, void* pArg2)
{
    unsigned int nLocal2;
    long long nLocal1;
    sub_0000000142A3DF70(pArg2, &nLocal1, &nLocal2, 0);
    if (nLocal1)
    {
        sub_0000000142A3BDD0((Object_142A3BDD0*)pArg1, nLocal1, nLocal2);
    }
}
