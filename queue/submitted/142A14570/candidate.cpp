// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A14570;
struct Object_142A14570_1;
struct Object_142A14570
{
    void* p00;                          // 0x00
    char _unk0x08[0xA0];
    unsigned char nA8;                  // 0xA8
};
struct Object_142A14570_1
{
    unsigned int n00;                   // 0x00
};

void sub_0000000142A14BA0(void*);   // 0x0000000142A14BA0
void* sub_0000000142A15280(void*);   // 0x0000000142A15280
bool sub_0000000142A15700(void*, void*, void*);   // 0x0000000142A15700

// 0x0000000142A14570
unsigned char sub_0000000142A14570(Object_142A14570* pArg1)
{
    unsigned char nLocal1 = 1;
    Object_142A14570_1* pLocal2 = (Object_142A14570_1*)sub_0000000142A15280(&pArg1->nA8);
    if (pLocal2)
    {
        nLocal1 = (unsigned char)sub_0000000142A15700(pArg1->p00, pLocal2, (void*)(unsigned long long)pLocal2->n00);
        sub_0000000142A14BA0(&pLocal2);
    }
    return (unsigned char)nLocal1;
}
