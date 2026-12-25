// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145357CC0;
struct Object_145357CC0_1;
struct Object_145357CC0
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned int n68;                   // 0x68
};
struct Object_145357CC0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0

// 0x0000000145357CC0
void* sub_0000000145357CC0(Object_145357CC0* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)(pArg1->n60 + pArg1->n64);
    void* pLocal2;
    if (nArg2 <= nLocal1)
    {
        pLocal2 = 0;
    }
    else
    {
        void* pLocal3 = (void*)(unsigned long long)pArg1->n68;
        void* pLocal4 = (void*)(nArg2 - nLocal1);
        pLocal2 = ((Object_145357CC0_1*)sub_00000001404856B0(&pLocal4, &pLocal3))->p00;
    }
    return pLocal2;
}
