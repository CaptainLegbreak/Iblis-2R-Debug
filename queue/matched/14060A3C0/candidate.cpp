// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060A3C0;
struct Object_14060A3C0_1;
struct Object_14060A3C0_2;
struct Object_14060A3C0
{
    char _unk0x00[1];
};
struct Object_14060A3C0_1
{
    long long n00;                      // 0x00
};
struct Object_14060A3C0_2
{
    void* _unk0x00[3];
};

int sub_0000000140608AD0(void*, void*, void*);   // 0x0000000140608AD0
void sub_0000000140609C40(void**, long long, long long, void*, void*);   // 0x0000000140609C40
void* sub_000000014060A840(void*);   // 0x000000014060A840
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A3C0
void sub_000000014060A3C0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140608AD0(pArg5, (void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14060A3C0_1*)sub_000000014060A840((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14060A3C0_1*)sub_000000014060A840((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_14060A3C0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = ErrorCode_1412C7280(pLocal3, pArg5);
    void* pLocal6 = sub_000000014060A840(pArg4);
    sub_0000000140609C40((void**)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
}
