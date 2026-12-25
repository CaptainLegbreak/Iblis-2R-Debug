// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D010C0;
struct Object_142D010C0_1;
struct Object_142D010C0_2;
struct Object_142D010C0_3;
struct Object_142D010C0_4;
struct Object_142D010C0
{
    void* p00;                          // 0x00
};
struct Object_142D010C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142D010C0_2
{
    void* p00;                          // 0x00
};
struct Object_142D010C0_3
{
    void* p00;                          // 0x00
};
struct Object_142D010C0_4
{
    void* p00;                          // 0x00
};

void* sub_0000000142C40260(void*);   // 0x0000000142C40260
void* sub_0000000142CA58E0(void**, void*);   // 0x0000000142CA58E0

// 0x0000000142D010C0
void* sub_0000000142D010C0(Object_142D010C0_1* pArg1, Object_142D010C0_4* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    Object_142D010C0_3 tLocal4 = {};
    void* pLocal2;
    if (((Object_142D010C0*)sub_0000000142C40260(&pArg1->n00))->p00 == pArg3)
    {
        pLocal2 = 0;
    }
    else
    {
        void* pLocal3 = ((Object_142D010C0*)sub_0000000142C40260(&pArg1->n00))->p00;
        ((Object_142D010C0_2*)sub_0000000142CA58E0((void**)(&tLocal4), (void*)nLocal1))->p00 = pLocal3;
        void* pLocal5 = (void*)nLocal1;
        pLocal2 = ((Object_142D010C0_2*)sub_0000000142CA58E0((void**)(&tLocal4), pLocal5))->p00;
        ++nLocal1;
    }
    pArg2->p00 = tLocal4.p00;
    return pArg2;
}
