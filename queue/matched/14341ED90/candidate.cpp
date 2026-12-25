// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341ED90;
struct Object_14341ED90_1;
struct Object_14341ED90_2;
struct Object_14341ED90_3;
struct Object_14341ED90_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
};
struct Object_14341ED90_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
};
struct Object_14341ED90_1
{
    char _unk0x00[0x8];
    Object_14341ED90_3* p08;                // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    int n78;                                // 0x78
};
struct Object_14341ED90
{
    char _unk0x00[0x8];
    Object_14341ED90_2* p08;                // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    int n78;                                // 0x78
};

bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
bool sub_0000000143417B40(void*, void*);   // 0x0000000143417B40
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x000000014341ED90
bool sub_000000014341ED90(Object_14341ED90* pArg1, Object_14341ED90_1* pArg2)
{
    if (pArg1->n18 == pArg2->n18 && pArg1->n78 == pArg2->n78)
    {
        if (pArg1->p10 && pArg2->p10)
        {
            void* pLocal1 = pArg1->p10;
            return Impl_1401417F0(pLocal1, pArg2->p10);
        }
        else if (!pArg1->p08)
        {
            if (!pArg2->p08)
                return true;
        }
        else if (pArg2->p08)
        {
            long long nLocal2 = 0 - pArg1->p08->n20;
            if (nLocal2 >= 0 && nLocal2 <= (long long)pArg1->p08->n1C)
                pArg1->p08->n28 = (int)nLocal2;
            else
                sub_0000000143418570(pArg1->p08, nullptr);
            long long nLocal3 = 0 - pArg2->p08->n20;
            if (nLocal3 >= 0 && nLocal3 <= (long long)pArg2->p08->n1C)
                pArg2->p08->n28 = (int)nLocal3;
            else
                sub_0000000143418570(pArg2->p08, nullptr);
            return sub_0000000143417B40(pArg1->p08, pArg2->p08);
        }
    }
    return false;
}
