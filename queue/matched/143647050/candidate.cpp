// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143647050;
struct Object_143647050_1;
struct Object_143647050
{
    long long n00;                      // 0x00
};
struct Object_143647050_1
{
    char _unk0x00[1];
};

void sub_0000000143646F60(void**, long long, long long, void**, bool(*)(void*,void*));   // 0x0000000143646F60
void* sub_0000000143647310(void*);   // 0x0000000143647310

// 0x0000000143647050
void sub_0000000143647050(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (((bool (*)(void*, void*))pArg5)((void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_143647050*)sub_0000000143647310((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_143647050*)sub_0000000143647310((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    sub_0000000143646F60((void**)pArg1, (long long)pLocal1, nArg2, (void**)sub_0000000143647310(pArg4), (bool(*)(void*,void*))pArg5);
}
