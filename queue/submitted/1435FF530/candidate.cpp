// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FE5B0;
struct Object_1435FF530;
struct Object_1435FF530_1;
struct Object_1435FF530_2;
struct Object_1435FF530
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1435FF530_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435FF530_2
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};

bool sub_00000001435FE5B0(Object_1435FE5B0*);   // 0x00000001435FE5B0
int sub_00000001435FF480(void*, void*, void*, void*, void*, void*, int, void*);   // 0x00000001435FF480
// iblis: differs the caller passes 4 bytes
bool sub_0000000143600530(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143600530

// 0x00000001435FF530
int sub_00000001435FF530(Object_1435FF530* pArg1, void* pArg2, void* pArg3, Object_1435FF530_2* pArg4, void* pArg5, void* pArg6)
{
    if (!sub_00000001435FE5B0((Object_1435FE5B0*)pArg1))
    {
        return 6;
    }
    if (pArg1->n08)
    {
        return 5;
    }
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    if (!sub_0000000143600530(pArg1, pArg3, &nLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5))
    {
        return 10;
    }
    Object_1435FF530_1 tLocal6;
    tLocal6.p00 = (char*)pLocal4 + pArg4->n00;
    tLocal6.n08 = pArg4->n08;
    return sub_00000001435FF480(pArg1, pArg2, pLocal2, pLocal3, &tLocal6, pArg5, nLocal1, pArg6);
}
