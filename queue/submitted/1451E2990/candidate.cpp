// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E2990;
struct Object_1451E2990_1;
struct Object_1451E2990_2;
struct Object_1451E2990_3;
struct Object_1451E2990
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_1451E2990_1
{
    char _unk0x00[8];
};
struct Object_1451E2990_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1451E2990_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

char const* sub_00000001431F4470(void*, unsigned int);   // 0x00000001431F4470
extern "C" int fclose(void*);
int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x00000001451E2990
void* sub_00000001451E2990(Object_1451E2990* pArg1, void* pArg2, unsigned int nArg3)
{
    if (pArg1->p38)
    {
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)sub_00000001431F4470(pArg1, nArg3);
    if (!nLocal1)
    {
        return 0;
    }
    Object_1451E2990_1 tLocal3;
    Object_1451E2990_3* pLocal2 = (Object_1451E2990_3*)(&tLocal3);
    unsigned char nLocal4;
    char nLocal5;
    while ((nLocal4 = ((Object_1451E2990_2*)nLocal1)->n00, ++nLocal1, nLocal5 = (char)nLocal4, nLocal5))
    {
        pLocal2->n00 = (long long)nLocal5;
        pLocal2 = (Object_1451E2990_3*)(&pLocal2->n02);
    }
    pLocal2->n00 = 0;
    pLocal2 = (Object_1451E2990_3*)(&pLocal2->n02);
    if (sub_0000000143AE77D0(&pArg1->p38, pArg2, &tLocal3))
    {
        return 0;
    }
    if (nArg3 & 2 && sub_0000000143AE93C0(pArg1->p38, 0, 2))
    {
        fclose(pArg1->p38);
        pArg1->p38 = 0;
    }
    pArg1->n40 = 1;
    return pArg1;
}
