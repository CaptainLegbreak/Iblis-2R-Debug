// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25590;
struct Object_142A25590_1;
struct Object_142A25590_2;
struct Object_142A25590
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_142A25590_1
{
    int _unk0x00[3];
};
struct Object_142A25590_2
{
    float f00;                          // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};

float sub_0000000142A25900(void*);   // 0x0000000142A25900

// 0x0000000142A25590
int sub_0000000142A25590(Object_142A25590* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nC0; ++nLocal2)
    {
        Object_142A25590_2* pLocal3 = (Object_142A25590_2*)(&((Object_142A25590_1*)pArg1)[nLocal2]);
        if (pLocal3->f00 > sub_0000000142A25900(pArg1))
        {
            nLocal1 += (int)(long long)((float)pLocal3->n04 + (float)(pLocal3->n08 - pLocal3->n04) * sub_0000000142A25900(pArg1));
        }
    }
    return nLocal1;
}
