// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143718290;
struct Object_143718290_1;
struct Object_143718290_2;
struct Object_143718290_1
{
    void* _unk0x00[32];
};
struct Object_143718290
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int a24[27];
    Object_143718290_1 a90[1];
};
struct Object_143718290_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

int sub_0000000143718370(int);   // 0x0000000143718370

// 0x0000000143718290
void* sub_0000000143718290(void* pArg1)
{
    Object_143718290* pLocal2 = (Object_143718290*)pArg1;
    void* pLocal1 = 0;
    int nLocal3 = sub_0000000143718370(pLocal2->n20);
    if (nLocal3 != -1)
    {
        int nLocal4 = sub_0000000143718370(pLocal2->a24[nLocal3]);
        if (nLocal4 != -1)
        {
            Object_143718290_2* pLocal5 = (Object_143718290_2*)((long long*)(&pLocal2->a90[nLocal3]))[nLocal4];
            pLocal1 = pLocal5->p08;
            for (; (void*)pLocal5 != pLocal2; pLocal5 = (Object_143718290_2*)pLocal5->p10)
            {
                if (pLocal1 < pLocal5->p08)
                {
                    pLocal1 = pLocal5->p08;
                }
            }
        }
    }
    return pLocal1;
}
