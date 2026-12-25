// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAFAD0;
struct Object_143EAF530;
struct Object_143EAF530_1;
struct Object_143EAF530_2;
struct Object_143EAF530_3;
struct Object_143EAF530
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    void* p38;                          // 0x38
    Object_143EAF530_3* p40;            // 0x40
};
struct Object_143EAF530_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_143EAF530_2
{
    char _unk0x00[0x8000];
    long long a8000[1];
};
struct Object_143EAF530_3
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

extern void* g_000000014B83A420;   // 0x000000014B83A420
void* sub_0000000141A00380();   // 0x0000000141A00380
int sub_0000000143EAFAD0(Object_143EAFAD0*, void*, int*, void*);   // 0x0000000143EAFAD0
void* sub_0000000143EB0330(void*);   // 0x0000000143EB0330
void sub_0000000143EB04B0(void*, void*);   // 0x0000000143EB04B0
void* sub_0000000143EB0660(void*, void*);   // 0x0000000143EB0660

// 0x0000000143EAF530
void* sub_0000000143EAF530(Object_143EAF530_2* pArg1, void* pArg2, Object_143EAF530_1* pArg3, void* pArg4)
{
    Object_143EAF530* pLocal1 = (Object_143EAF530*)sub_0000000143EB0330(sub_0000000141A00380());
    void* pLocal2 = sub_0000000141A00380();
    unsigned long long nLocal3 = (unsigned long long)sub_0000000143EB0660(pLocal2, pLocal1);
    void* pLocal4 = g_000000014B83A420;
    g_000000014B83A420 = (char*)pLocal4 + nLocal3;
    sub_0000000143EB04B0(&pLocal1->n20, pArg2);
    int nLocal5 = 0;
    unsigned int nLocal6 = sub_0000000143EAFAD0((Object_143EAFAD0*)pArg3, pArg4, (int*)(&pLocal1->n1C), &nLocal5);
    pLocal1->n08 = pArg3->n1C;
    pLocal1->n0C = pArg3->n20;
    pLocal1->n10 = pArg3->n24;
    pLocal1->n14 = pArg3->n28;
    pLocal1->n18 = pArg3->n2C;
    if (pArg3->n0C == 6 && pArg3->n08 & 2)
    {
        pLocal1->n04 = pArg3->n18;
    }
    else
    {
        if (pArg3->n0C == 4 || pArg3->n0C == 3)
        {
            pLocal1->n04 = pArg3->n10;
        }
    }
    pLocal1->p38 = 0;
    pLocal1->p40 = (Object_143EAF530_3*)pArg1->a8000[nLocal6];
    if (pLocal1->p40)
    {
        pLocal1->p40->p38 = pLocal1;
    }
    pLocal1->n00 = nLocal6;
    pArg1->a8000[nLocal6] = (long long)pLocal1;
    ++((int*)pArg1)[nLocal6];
    return pLocal1;
}
