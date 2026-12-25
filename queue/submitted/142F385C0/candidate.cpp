// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F385C0;
struct Object_142F385C0_1;
struct Object_142F385C0
{
    char _unk0x00[1];
};
struct Object_142F385C0_1
{
    int n00;                            // 0x00
};

void* sub_00000001416F8E10(void*);   // 0x00000001416F8E10
bool sub_0000000142F30BA0(void**, int*, int*);   // 0x0000000142F30BA0
void sub_0000000142F371D0(void*, void*, void*, void*, void*);   // 0x0000000142F371D0

// 0x0000000142F385C0
void sub_0000000142F385C0(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000142F30BA0(&pArg5, (int*)pArg1 + (nLocal2), (int*)((char*)pArg1 + -4 + nLocal2 * 4)))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_142F385C0_1*)sub_00000001416F8E10((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_142F385C0_1*)sub_00000001416F8E10((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_00000001416F8E10(pArg4);
    sub_0000000142F371D0(pArg1, pLocal1, (void*)nArg2, pLocal4, pLocal3);
}
