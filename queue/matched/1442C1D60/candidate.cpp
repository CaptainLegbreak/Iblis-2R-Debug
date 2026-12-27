
struct Object_1443B4B00;
struct Object_1442C1D60;
struct Object_1442C1D60
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001443B4B00(Object_1443B4B00*);   // 0x00000001443B4B00

extern unsigned char vpx_norm[];   // 0x0000000148A32290

// 0x00000001442C1D60
int sub_00000001442C1D60(Object_1442C1D60* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = pArg1->n08 * nArg2 + (256 - nArg2) >> 8;
    if (pArg1->n0C < 0)
    {
        sub_00000001443B4B00((Object_1443B4B00*)pArg1);
    }
    void* pLocal3 = pArg1->p00;
    int nLocal4 = pArg1->n0C;
    unsigned long long nLocal5 = (unsigned long long)nLocal2 << 56;
    unsigned int nLocal6 = nLocal2;
    if (pLocal3 >= (void*)nLocal5)
    {
        nLocal6 = pArg1->n08 - nLocal2;
        pLocal3 = (char*)pLocal3 - nLocal5;
        nLocal1 = 1;
    }
    int nLocal7 = vpx_norm[nLocal6];
    nLocal6 <<= (int)nLocal7;
    pLocal3 = (void*)((long long)pLocal3 << (long long)nLocal7);
    nLocal4 -= nLocal7;
    pArg1->p00 = pLocal3;
    pArg1->n0C = nLocal4;
    pArg1->n08 = nLocal6;
    return nLocal1;
}
