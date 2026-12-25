// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A40140;
struct Object_142A40140
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000142A2B410(void*);   // 0x0000000142A2B410

// 0x0000000142A40140
void* sub_0000000142A40140(void* pArg1)
{
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)sub_0000000142A2B410(pArg1);
    void* pLocal1 = 0;
    Object_142A40140* pLocal3 = 0;
    while (nLocal2)
    {
        if (nLocal2 & 1)
        {
            pLocal1 = (void*)((long long)pLocal1 | (unsigned long long)(unsigned int)sub_0000000142A2B410(pArg1) << (long long)pLocal3);
        }
        nLocal2 = nLocal2 >> 1;
        pLocal3 = (Object_142A40140*)(&pLocal3->n08);
    }
    return pLocal1;
}
