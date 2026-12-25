// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B359E0;
struct Object_142B359E0_1;
struct Object_142B359E0
{
    long long n00;                      // 0x00
};
struct Object_142B359E0_1
{
    char _unk0x00[1];
};

void sub_0000000142B30E50(void*, void*, void*, void*, unsigned char);   // 0x0000000142B30E50
void* sub_0000000142B36780(void*);   // 0x0000000142B36780
bool sub_0000000142B43BF0(void*, void*, void*);   // 0x0000000142B43BF0

// 0x0000000142B359E0
void sub_0000000142B359E0(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal2 = (void*)nArg2;
    long long nLocal3 = nArg2 * 2 + 2;
    while (nLocal3 < nArg3)
    {
        if (sub_0000000142B43BF0(&pArg5, (void*)((long long*)pArg1)[nLocal3], (void*)((long long*)pArg1)[nLocal3 - 1]))
        {
            --nLocal3;
        }
        ((long long*)pArg1)[nArg2] = ((Object_142B359E0*)sub_0000000142B36780((void**)pArg1 + (nLocal3)))->n00;
        nArg2 = (unsigned long long)nLocal3;
        nLocal3 = nArg2 * 2 + 2;
    }
    if (nLocal3 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_142B359E0*)sub_0000000142B36780((char*)pArg1 + -8 + nLocal3 * 8))->n00;
        nArg2 = nLocal3 - 1;
    }
    unsigned char nLocal1 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000142B36780(pArg4);
    sub_0000000142B30E50(pArg1, pLocal2, (void*)nArg2, pLocal4, nLocal1);
}
