// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D008A0;
struct Object_142D008A0_1;
struct Object_142D008A0_2;
struct Object_142D008A0_3;
struct Object_142D008A0_4;
struct Object_142D008A0_5;
struct Object_142D008A0_6;
struct Object_142D008A0
{
    void* p00;                          // 0x00
};
struct Object_142D008A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142D008A0_2
{
    void* p00;                          // 0x00
};
struct Object_142D008A0_3
{
    void* _unk0x00[2];
};
struct Object_142D008A0_4
{
    void* p00;                          // 0x00
};
struct Object_142D008A0_5
{
    void* p00;                          // 0x00
};
struct Object_142D008A0_6
{
    long long _unk0x00[2];
};

void* sub_0000000142C40590(void*);   // 0x0000000142C40590
void* sub_0000000142C40900(void*);   // 0x0000000142C40900
void* sub_0000000142C409C0(void*);   // 0x0000000142C409C0
void* sub_0000000142CA5820(void*, void*);   // 0x0000000142CA5820

// 0x0000000142D008A0
void* sub_0000000142D008A0(Object_142D008A0_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    Object_142D008A0_3 tLocal4 = {};
    void* pLocal2;
    if (((Object_142D008A0*)sub_0000000142C40900(&pArg1->n00))->p00 == pArg3)
    {
        pLocal2 = 0;
    }
    else
    {
        void* pLocal3 = ((Object_142D008A0*)sub_0000000142C40900(&pArg1->n00))->p00;
        ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, (void*)nLocal1))->p00 = pLocal3;
        void* pLocal5 = (void*)nLocal1;
        pLocal2 = ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, pLocal5))->p00;
        ++nLocal1;
    }
    void* pLocal6;
    if (((Object_142D008A0_4*)sub_0000000142C409C0(&pArg1->n00))->p00 == pArg3)
    {
        pLocal6 = 0;
    }
    else
    {
        void* pLocal7 = ((Object_142D008A0_4*)sub_0000000142C409C0(&pArg1->n00))->p00;
        ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, (void*)nLocal1))->p00 = pLocal7;
        void* pLocal8 = (void*)nLocal1;
        pLocal6 = ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, pLocal8))->p00;
        ++nLocal1;
    }
    void* pLocal9;
    if (((Object_142D008A0_5*)sub_0000000142C40590(&pArg1->n00))->p00 == pArg3)
    {
        pLocal9 = 0;
    }
    else
    {
        void* pLocal10 = ((Object_142D008A0_5*)sub_0000000142C40590(&pArg1->n00))->p00;
        ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, (void*)nLocal1))->p00 = pLocal10;
        void* pLocal11 = (void*)nLocal1;
        pLocal9 = ((Object_142D008A0_2*)sub_0000000142CA5820(&tLocal4, pLocal11))->p00;
        ++nLocal1;
    }
    *(Object_142D008A0_6*)pArg2 = *(Object_142D008A0_6*)(&tLocal4);
    return pArg2;
}
