// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143428170;
struct Object_143428170_1;
struct Object_143428170
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_143428170_1
{
    void* _unk0x00[1];
};


// 0x0000000143428170
void* sub_0000000143428170(Object_143428170* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (nArg2 >= 0 && nArg2 < pArg1->n08)
    {
        pLocal1 = (void*)((long long*)pArg1->p10)[nArg2];
        int nLocal2 = nArg2;
        for (; nLocal2 < pArg1->n08 - 1; ++nLocal2)
        {
            *(Object_143428170_1*)&((long long*)pArg1->p10)[nLocal2] = *(Object_143428170_1*)&((long long*)pArg1->p10)[nLocal2 + 1];
        }
        --pArg1->n08;
    }
    return pLocal1;
}
