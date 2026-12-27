// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EB640;
struct Object_1443EB640
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_00000001443EB5C0(void*, void*, void*, void*);   // 0x00000001443EB5C0
// iblis: differs the types here are placeholders, and the code is the same

extern unsigned char vp8_norm[];   // 0x0000000148A38B80
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001443EB640
void sub_00000001443EB640(Object_1443EB640* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n08;
    unsigned int nLocal2 = pArg1->n04;
    unsigned int nLocal3 = pArg1->n00;
    unsigned int nLocal4 = ((nLocal2 - 1) * nArg3 >> 8) + 1;
    nLocal2 = nLocal4;
    if (nArg2)
    {
        nLocal3 = nLocal3 + nLocal4;
        nLocal2 = pArg1->n04 - nLocal4;
    }
    int nLocal5 = vp8_norm[nLocal2];
    nLocal2 = nLocal2 << nLocal5;
    nLocal1 = nLocal1 + nLocal5;
    if (nLocal1 >= 0)
    {
        int nLocal6 = nLocal5 - nLocal1;
        if (nLocal3 << nLocal6 - 1 & 0x80000000)
        {
            int nLocal7 = pArg1->n0C - 1;
            while (nLocal7 >= 0 && ((unsigned char*)pArg1->p10)[nLocal7] == 255)
            {
                ((unsigned char*)pArg1->p10)[nLocal7] = 0;
                --nLocal7;
            }
            ((unsigned char*)pArg1->p10)[nLocal7] = (unsigned char)(((unsigned char*)pArg1->p10)[nLocal7] + 1);
        }
        sub_00000001443EB5C0((char*)pArg1->p10 + pArg1->n0C, (void*)1, pArg1->p18, pArg1->p20);
        ((unsigned char*)pArg1->p10)[pArg1->n0C] = (unsigned char)(nLocal3 >> 24 - nLocal6);
        ++pArg1->n0C;
        nLocal3 = nLocal3 << nLocal6;
        nLocal5 = nLocal1;
        nLocal3 = nLocal3 & 0xFFFFFF;
        nLocal1 = nLocal1 - 8;
    }
    nLocal3 = nLocal3 << nLocal5;
    pArg1->n08 = nLocal1;
    pArg1->n00 = nLocal3;
    pArg1->n04 = nLocal2;
}
