// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DD8B0;
struct Object_1429DD8B0_1;
struct Object_1429DD8B0;
struct Object_1429DD8B0_3;
struct Object_1429DD8B0
{
    void* p00;                          // 0x00
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_1429DD8B0_1
{
    void* _unk0x00[2];
};
struct Object_1429DD8B0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};

void* sub_00000001429DD820(void*, void*, void*);   // 0x00000001429DD820
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001429DD8B0
void* sub_00000001429DD8B0(void* pArg1, Object_1429DD8B0_3* pArg2, int nArg3, int nArg4)
{
    Object_1429DD8B0_1 tLocal1;
    Object_1429DD8B0 tLocal2;
    tLocal2 = *(Object_1429DD8B0*)sub_00000001429DD820(&tLocal1, 0, 0);
    if (nArg3 < 0 || nArg4 < 0 || nArg3 > pArg2->n0C || nArg4 > pArg2->n0C - nArg3)
    {
        *(Object_1429DD8B0*)pArg1 = tLocal2;
        return pArg1;
    }
    tLocal2.p00 = (char*)pArg2->p00 + nArg3;
    tLocal2.n0C = nArg4;
    *(Object_1429DD8B0*)pArg1 = tLocal2;
    return pArg1;
}
