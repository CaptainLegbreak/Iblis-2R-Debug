// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FF190;
struct Object_1435FF190_1;
struct Object_1435FF190_2;
struct Object_1435FF190_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_1435FF190_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435FF190
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
int sub_00000001435FEE10(void*, void*, void*, void*, void*, void*, void*, void*, int, int);   // 0x00000001435FEE10
bool sub_0000000143600530(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143600530

// 0x00000001435FF190
int sub_00000001435FF190(Object_1435FF190* pArg1, void* pArg2, Object_1435FF190_2* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!sub_00000001435FE5B0(pArg1))
        return 6;
    if (pArg1->n08 != 0)
        return 5;
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    long long nLocal4 = 0;
    void* pLocal5 = nullptr;
    if (!sub_0000000143600530(pArg1, pArg2, &nLocal1, &pLocal2, &pLocal3, &nLocal4, &pLocal5))
        return 10;
    Object_1435FF190_1 tLocal6;
    tLocal6.n00 = nLocal4 + pArg3->n00;
    tLocal6.n08 = pArg3->n08;
    return sub_00000001435FEE10(pArg1, pLocal2, pLocal3, &tLocal6, pArg4, pArg5, pArg6, pArg7, nLocal1, nArg8);
}
