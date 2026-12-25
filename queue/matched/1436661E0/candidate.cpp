// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367F750;
struct Object_1436661E0;
struct Object_1436661E0_1;
struct Object_1436661E0_2;
struct Object_1436661E0
{
    long long _unk0x00[293];
};
struct Object_1436661E0_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x6F];
    void* p248;                         // 0x248
    char _unk0x250[0x108];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x1F7];
    void* p550;                         // 0x550
    char _unk0x558[0x208];
    long long a760[80];
    long long a9E0[1];
};
struct Object_1436661E0_2
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x5F];
    void* p238;                         // 0x238
    char _unk0x240[0x118];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x1F7];
    void* p550;                         // 0x550
    char _unk0x558[0x5C0];
    void* pB18;                         // 0xB18
};

int sub_0000000143668E20(void**, void*);   // 0x0000000143668E20
int sub_0000000143668ED0(void*, void*);   // 0x0000000143668ED0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014367F750(Object_14367F750*, void*);   // 0x000000014367F750
int sub_000000014367F880(void*, void*);   // 0x000000014367F880
void* sub_0000000143694980(void*, void*);   // 0x0000000143694980
void* sub_0000000143699C50(void*);   // 0x0000000143699C50
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436661E0
int sub_00000001436661E0(Object_1436661E0_2* pArg1, Object_1436661E0_1* pArg2)
{
    int nLocal1 = 0;
    *(Object_1436661E0*)(&pArg1->n1D8) = *(Object_1436661E0*)(&pArg2->n1D8);
    sub_000000014367F750((Object_14367F750*)(&pArg1->n358), pArg1);
    memset((char*)pArg1 + 1888, 0, 640);
    int nLocal2 = 0;
    for (; nLocal2 < 77; ++nLocal2)
    {
        nLocal1 = sub_0000000143668E20((void**)((char*)pArg1 + 1888 + (long long)nLocal2 * 8), (void*)pArg2->a760[nLocal2]);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    memset((char*)pArg1 + 2528, 0, 48);
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        nLocal1 = sub_0000000143668ED0((char*)pArg1 + 2528 + (long long)nLocal3 * 8, (void*)pArg2->a9E0[nLocal3]);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    nLocal2 = 78;
    if (pArg2->p248 && pArg2->a760[nLocal2])
    {
        *(long long*)((char*)pArg1 + (long long)nLocal2 * 8 + 1888) = (long long)sub_0000000143694980((void*)pArg2->a760[nLocal2], sub_0000000143699C50(pArg2->p248));
        if (!*(long long*)((char*)pArg1 + (long long)nLocal2 * 8 + 1888))
        {
            return 27;
        }
        pArg1->p238 = (void*)(*(long long*)((char*)pArg1 + (long long)nLocal2 * 8 + 1888));
    }
    nLocal1 = sub_000000014367F880(&pArg1->n358, &pArg2->n358);
    if (pArg2->p550)
    {
        pArg1->pB18 = pArg1->p550;
    }
    return nLocal1;
}
