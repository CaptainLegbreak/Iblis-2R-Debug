// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439578A0;
struct Object_1439578A0_1;
struct Object_1439578A0
{
    char _unk0x00[1];
};
struct Object_1439578A0_1
{
    long long n00;                      // 0x00
};

bool sub_0000000143957680(void*, void*, void*);   // 0x0000000143957680
void sub_0000000143957B90(void**, long long, long long, void*, unsigned char);   // 0x0000000143957B90
// iblis: differs the caller passes 1 byte
void* sub_0000000143957D40(void*);   // 0x0000000143957D40
void* sub_0000000143957DD0(void*);   // 0x0000000143957DD0

// 0x00000001439578A0
void sub_00000001439578A0(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_0000000143957680(&pArg5, (void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_1439578A0_1*)sub_0000000143957DD0((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        ((long long*)pArg1)[nArg2] = ((Object_1439578A0_1*)sub_0000000143957DD0((char*)pArg1 + -8 + (long long)pArg3 * 8))->n00;
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    sub_0000000143957B90((void**)pArg1, nArg2, (long long)pLocal1, sub_0000000143957D40(pArg4), *(unsigned char*)&pArg5);
}
