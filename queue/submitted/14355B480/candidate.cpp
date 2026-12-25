// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14355B480;
struct Object_14355B480_1;
struct Object_14355B480_2;
struct Object_14355B480
{
    char _unk0x00[1];
};
struct Object_14355B480_1
{
    long long _unk0x00[1];
};
struct Object_14355B480_2
{
    void* p00;                          // 0x00
};

void sub_000000014355B260(void*, void*, void*, void*, unsigned char);   // 0x000000014355B260
void* sub_000000014355BB20(void*);   // 0x000000014355BB20
bool sub_000000014355E160(void*, void*, void*);   // 0x000000014355E160

// 0x000000014355B480
void sub_000000014355B480(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014355E160(&pArg5, (void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        *(Object_14355B480_1*)&((long long*)pArg1)[nArg2] = *(Object_14355B480_1*)&((Object_14355B480_2*)sub_000000014355BB20((void**)pArg1 + (nLocal2)))->p00;
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_14355B480_1*)&((long long*)pArg1)[nArg2] = *(Object_14355B480_1*)&((Object_14355B480_2*)sub_000000014355BB20((char*)pArg1 + -8 + nLocal2 * 8))->p00;
        nArg2 = nLocal2 - 1;
    }
    sub_000000014355B260(pArg1, pLocal1, (void*)nArg2, sub_000000014355BB20(pArg4), *(unsigned char*)&pArg5);
}
