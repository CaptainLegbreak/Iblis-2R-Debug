// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE410;
struct Object_1437BE410_1;
struct Object_1437BE410_2;
struct Object_1437BE410_3;
struct Object_1437BE410_4;
struct Object_1437BE410
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437BE410_1
{
    long long _unk0x00[5];
};
struct Object_1437BE410_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                  // 0x21
};
struct Object_1437BE410_3
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437BE410_4
{
    void* p00;                          // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
double sub_00000001437B0760(void*, void*);   // 0x00000001437B0760

// 0x00000001437BE410
double sub_00000001437BE410(Object_1437BE410* pArg1, Object_1437BE410_4* pArg2)
{
    while (bcIsWhitespace(pArg1->n00))
    {
        pArg1 = (Object_1437BE410*)(&pArg1->n04);
    }
    Object_1437BE410_1 tLocal3;
    unsigned long long nLocal2 = (unsigned long long)(&tLocal3);
    void* pLocal4 = (void*)(nLocal2 + 33);
    Object_1437BE410_3* pLocal5 = (Object_1437BE410_3*)pArg1;
    while ((void*)nLocal2 < pLocal4 && pLocal5->n00 && bcIsPrint(pLocal5->n00))
    {
        unsigned char nLocal6 = *(unsigned char*)((char*)pLocal5 + 0);
        pLocal5 = (Object_1437BE410_3*)(&pLocal5->n04);
        ((Object_1437BE410_2*)nLocal2)->n00 = nLocal6;
        ++nLocal2;
    }
    ((Object_1437BE410_2*)nLocal2)->n00 = 0;
    double fLocal1 = sub_00000001437B0760(&tLocal3, &pLocal4);
    if (pArg2)
    {
        pArg2->p00 = (int*)pArg1 + (((char*)pLocal4 - (char*)(&tLocal3)));
    }
    return fLocal1;
}
