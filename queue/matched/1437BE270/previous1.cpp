// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE270;
struct Object_1437BE270_1;
struct Object_1437BE270_2;
struct Object_1437BE270_3;
struct Object_1437BE270_4;
struct Object_1437BE270
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BE270_1
{
    long long _unk0x00[5];
};
struct Object_1437BE270_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                  // 0x21
};
struct Object_1437BE270_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BE270_4
{
    void* p00;                          // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
double sub_00000001437B0760(void*, void*);   // 0x00000001437B0760

// 0x00000001437BE270
double sub_00000001437BE270(Object_1437BE270* pArg1, Object_1437BE270_4* pArg2)
{
    while (sub_00000001405E4840(pArg1->n00))
    {
        pArg1 = (Object_1437BE270*)(&pArg1->n02);
    }
    Object_1437BE270_1 tLocal3;
    unsigned long long nLocal2 = (unsigned long long)(&tLocal3);
    void* pLocal4 = (void*)(nLocal2 + 33);
    Object_1437BE270_3* pLocal5 = (Object_1437BE270_3*)pArg1;
    while ((void*)nLocal2 < pLocal4 && pLocal5->n00 && bcIsPrint(pLocal5->n00))
    {
        unsigned char nLocal6 = *(unsigned char*)((char*)pLocal5 + 0);
        pLocal5 = (Object_1437BE270_3*)(&pLocal5->n02);
        ((Object_1437BE270_2*)nLocal2)->n00 = nLocal6;
        ++nLocal2;
    }
    ((Object_1437BE270_2*)nLocal2)->n00 = 0;
    double fLocal1 = sub_00000001437B0760(&tLocal3, &pLocal4);
    if (pArg2)
    {
        pArg2->p00 = (short*)pArg1 + (((char*)pLocal4 - (char*)(&tLocal3)));
    }
    return fLocal1;
}
