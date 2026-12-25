// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14313B4C0;
struct Object_14313B4C0_1;
struct Object_14313B4C0
{
    char _unk0x00[1];
};
struct Object_14313B4C0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
bool sub_000000014313B380(void*, void*, void*);   // 0x000000014313B380
void sub_000000014313B8B0(int*, long long, long long, void*, unsigned char);   // 0x000000014313B8B0
// iblis: differs the caller passes 1 byte

// 0x000000014313B4C0
void sub_000000014313B4C0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014313B380(&pArg5, (int*)pArg1 + (nLocal2), (char*)pArg1 + -4 + nLocal2 * 4))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_14313B4C0_1*)sub_0000000140441E50((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_14313B4C0_1*)sub_0000000140441E50((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140441E50(pArg4);
    sub_000000014313B8B0((int*)pArg1, nArg2, (long long)pLocal1, pLocal4, nLocal3);
}
