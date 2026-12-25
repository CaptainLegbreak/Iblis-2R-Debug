// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140500E80;
struct Object_140500E80_1;
struct Object_140502D10;
struct Object_140502D10_1;
struct Object_140502D10_2;
struct Object_140502D10
{
    char _unk0x00[1];
};
struct Object_140502D10_1
{
    long long _unk0x00[1];
};
struct Object_140502D10_2
{
    void* p00;                          // 0x00
};

bool sub_0000000140500E80(void*, Object_140500E80*, Object_140500E80_1*);   // 0x0000000140500E80
void sub_0000000140501D20(void*, long long, long long, void*, unsigned char);   // 0x0000000140501D20
// iblis: differs the caller passes 1 byte
void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x0000000140502D10
void sub_0000000140502D10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140500E80(&pArg5, (Object_140500E80*)((void**)pArg1 + (nLocal2)), (Object_140500E80_1*)((char*)pArg1 + -8 + nLocal2 * 8)))
        {
            --nLocal2;
        }
        *(Object_140502D10_1*)&((long long*)pArg1)[nArg2] = *(Object_140502D10_1*)&((Object_140502D10_2*)sub_0000000140503160((void**)pArg1 + (nLocal2)))->p00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140502D10_1*)&((long long*)pArg1)[nArg2] = *(Object_140502D10_1*)&((Object_140502D10_2*)sub_0000000140503160((char*)pArg1 + -8 + nLocal2 * 8))->p00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140503160(pArg4);
    sub_0000000140501D20(pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
