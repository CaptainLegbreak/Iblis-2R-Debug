// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143921AB0;
struct Object_143868AA0;
struct Object_143868AA0_1;
struct Object_143868AA0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x9F];
    long long aE8[1];
};
struct Object_143868AA0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    long long a58[4];
    long long a78[4];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};

void* sub_0000000143919760(void*, void*);   // 0x0000000143919760
void* sub_0000000143921AB0(Object_143921AB0*);   // 0x0000000143921AB0
int sub_0000000143958660(int);   // 0x0000000143958660
int sub_0000000143958710(int, int, int);   // 0x0000000143958710

// 0x0000000143868AA0
void sub_0000000143868AA0(Object_143868AA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    long long aLocal2[3];
    for (; nLocal1 < 3; ++nLocal1)
    {
        aLocal2[nLocal1] = 0;
        if (pArg1->aE8[nLocal1])
        {
            aLocal2[nLocal1] = pArg1->aE8[nLocal1];
        }
    }
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_0000000143921AB0((Object_143921AB0*)(&pArg1->n48)); ++nLocal3)
    {
        Object_143868AA0_1* pLocal4 = (Object_143868AA0_1*)sub_0000000143919760(&pArg1->n48, (void*)(unsigned long long)nLocal3);
        pLocal4->n3C = sub_0000000143958710(pLocal4->n2C, nArg2, nArg4);
        pLocal4->n40 = sub_0000000143958710(pLocal4->n30, nArg3, nArg5);
        pLocal4->n9C = pLocal4->n3C * pLocal4->n40 * sub_0000000143958660(pLocal4->n34);
        pLocal4->p48 = (void*)aLocal2[pLocal4->n28];
        pLocal4->p50 = pLocal4->p48;
        pLocal4->a58[0] = (long long)pLocal4->p48;
        pLocal4->a78[0] = pLocal4->a58[0];
        int nLocal5 = 1;
        for (; nLocal5 < sub_0000000143958660(pLocal4->n34); ++nLocal5)
        {
            pLocal4->a58[nLocal5] = pLocal4->a58[nLocal5 - 1] + (long long)(pLocal4->n3C * pLocal4->n40);
            pLocal4->a78[nLocal5] = pLocal4->a58[nLocal5];
        }
        pLocal4->n98 = pLocal4->n34;
        if (pLocal4->n28 == 1)
        {
            pLocal4->n98 = 2;
        }
        else
        {
            aLocal2[pLocal4->n28] += (long long)(pLocal4->n3C * pLocal4->n40 * sub_0000000143958660(pLocal4->n98));
        }
    }
}
