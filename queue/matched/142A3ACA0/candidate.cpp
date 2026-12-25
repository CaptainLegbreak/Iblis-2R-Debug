// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3ACA0;
struct Object_142A3ACA0_1;
struct Object_142A3ACA0_1
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};
struct Object_142A3ACA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    Object_142A3ACA0_1* p28;                // 0x28
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000142A3B760(void*);   // 0x0000000142A3B760
void* sub_0000000142A3D310(void*);   // 0x0000000142A3D310

// 0x0000000142A3ACA0
int sub_0000000142A3ACA0(Object_142A3ACA0* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = nArg2;
    pArg1->p28 = pArg1->n10 == 0 ? nullptr : (Object_142A3ACA0_1*)sub_0000000142A3D310(&pArg1->n00);
    pArg1->n14 = 0;
    while (pArg1->p28 && nLocal1 > 0)
    {
        int nLocal2 = pArg1->p28->n10;
        int nLocal3 = *(int*)sub_0000000140344000(&nLocal2, &nLocal1);
        nLocal1 -= nLocal3;
        pArg1->n14 += nLocal3;
        if (pArg1->n14 == pArg1->p28->n10)
        {
            pArg1->n14 = 0;
            pArg1->p28 = (Object_142A3ACA0_1*)sub_0000000142A3B760(pArg1);
        }
    }
    pArg1->n18 = nArg2 - nLocal1;
    return pArg1->n18;
}
