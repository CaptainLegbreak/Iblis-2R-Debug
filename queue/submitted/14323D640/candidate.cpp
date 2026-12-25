// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143242A90;
struct Object_14323D640;
struct Object_14323D640_1;
struct Object_14323D640
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_14323D640_1
{
    char _unk0x00[0x3FF];
    unsigned char n3FF;                 // 0x3FF
};

int sub_0000000143242A90(Object_143242A90*, long long);   // 0x0000000143242A90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014323D640
int sub_000000014323D640(Object_14323D640* pArg1, int nArg2, void* pArg3, unsigned int nArg4)
{
    if (nArg2 < 0 || nArg2 >= pArg1->n1C)
    {
        do
        {
        } while (false);
        return 6;
    }
    if ((void*)(pArg1->n08 + (unsigned long long)nArg4) > pArg1->p10)
    {
        Object_14323D640_1* pLocal2 = (Object_14323D640_1*)pArg1->p10;
        long long nLocal3 = (char*)pArg3 - (char*)pArg1->p00;
        if (nLocal3 < 0 || (void*)nLocal3 >= pArg1->p10)
        {
            nLocal3 = -1;
        }
        while ((void*)pLocal2 < (void*)(pArg1->n08 + (unsigned long long)nArg4))
        {
            pLocal2 = (Object_14323D640_1*)((char*)pLocal2 + ((unsigned long long)pLocal2 >> 2) + 1);
            pLocal2 = (Object_14323D640_1*)((long long)(&pLocal2->n3FF) & 0xFFFFFFFFFFFFFC00ULL);
        }
        int nLocal1 = sub_0000000143242A90((Object_143242A90*)pArg1, (long long)pLocal2);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (nLocal3 >= 0)
        {
            pArg3 = (char*)pArg1->p00 + nLocal3;
        }
    }
    ((long long*)pArg1->p28)[nArg2] = (long long)((char*)pArg1->p00 + pArg1->n08);
    ((int*)pArg1->p30)[nArg2] = nArg4;
    memcpy((char*)pArg1->p00 + pArg1->n08, pArg3, (unsigned long long)nArg4);
    pArg1->n08 += (unsigned long long)nArg4;
    return 0;
}
