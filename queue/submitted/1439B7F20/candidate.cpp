// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B7F20;
struct Object_1439B7F20_1;
struct Object_1439B7F20
{
    char _unk0x00[1];
};
struct Object_1439B7F20_1
{
    int n00;                            // 0x00
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
void* sub_00000001417573E0(void*);   // 0x00000001417573E0
bool sub_00000001439B7390(void*, int*, int*);   // 0x00000001439B7390
void sub_00000001439B8230(int*, long long, long long, void*, void*);   // 0x00000001439B8230

// 0x00000001439B7F20
void sub_00000001439B7F20(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_00000001439B7390(&pArg5, (int*)pArg1 + (nLocal2), (int*)((char*)pArg1 + -4 + nLocal2 * 4)))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_1439B7F20_1*)sub_0000000141265260((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        ((int*)pArg1)[nArg2] = ((Object_1439B7F20_1*)sub_0000000141265260((char*)pArg1 + -4 + (long long)pArg3 * 4))->n00;
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    sub_00000001439B8230((int*)pArg1, nArg2, (long long)pLocal1, sub_00000001417573E0(pArg4), pArg5);
}
