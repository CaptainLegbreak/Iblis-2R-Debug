// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427D50;
struct Object_143427E90;
struct Object_143427F90;
struct Object_143427F90
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50
char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90

// 0x0000000143427F90
void sub_0000000143427F90(Object_143427F90* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 < 0)
    {
        return;
    }
    int nLocal2;
    if (nArg2 > pArg1->n08)
    {
        if (!sub_0000000143427E90((Object_143427E90*)pArg1, nArg2, (int*)pArg3))
        {
            return;
        }
        long long nLocal1 = 0;
        *(int*)((char*)&nLocal1 + 0) = 0;
        nLocal2 = pArg1->n08;
        for (; nLocal2 < nArg2; ++nLocal2)
        {
            ((long long*)pArg1->p10)[nLocal2] = nLocal1;
        }
    }
    else
    {
        nLocal2 = pArg1->n08 - 1;
        for (; nLocal2 >= nArg2; --nLocal2)
        {
            sub_0000000143427D50((Object_143427D50*)pArg1, nLocal2);
        }
    }
    pArg1->n08 = nArg2;
}
