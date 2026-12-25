// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529190;
struct Object_1435298E0;
struct Object_1435298E0_1;
struct Object_1435298E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char a1C[1];
};
struct Object_1435298E0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void Pump(void*, Object_143529190*);   // 0x0000000143529190

namespace Sha1 {
// 0x00000001435298E0
void Append(Object_1435298E0* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_1435298E0_1* pLocal1 = (Object_1435298E0_1*)pArg2;
    unsigned int nLocal2 = (unsigned int)(*(int*)((char*)pArg1 + 0)) / 8 & 63;
    pArg1->p00 = (void**)pArg1->p00 + (nArg3);
    if (nLocal2)
    {
        nArg3 += (unsigned long long)nLocal2;
        pLocal1 = (Object_1435298E0_1*)((char*)pLocal1 - (unsigned long long)nLocal2);
        if (nArg3 >= 64)
        {
            for (; nLocal2 < 64; ++nLocal2)
            {
                pArg1->a1C[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
            }
            Pump(&pArg1->n08, (Object_143529190*)pArg1->a1C);
            pLocal1 = (Object_1435298E0_1*)(&pLocal1->n40);
            nArg3 -= 64;
            nLocal2 = 0;
        }
    }
    for (; nArg3 >= 64; pLocal1 = (Object_1435298E0_1*)(&pLocal1->n40), nArg3 -= 64)
    {
        Pump(&pArg1->n08, (Object_143529190*)pLocal1);
    }
    for (; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        pArg1->a1C[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
    }
}
}
