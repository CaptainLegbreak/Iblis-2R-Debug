// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140501D20;
struct Object_140501D20_1;
struct Object_140501D20
{
    long long _unk0x00[1];
};
struct Object_140501D20_1
{
    void* p00;                          // 0x00
};

bool sub_0000000140500E80(void*, void*, void*);   // 0x0000000140500E80
void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x0000000140501D20
void sub_0000000140501D20(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140500E80(&pArg5, (void**)pArg1 + (nLocal1), pArg4))
        {
            break;
        }
        *(Object_140501D20*)&((long long*)pArg1)[nArg3] = *(Object_140501D20*)&((Object_140501D20_1*)sub_0000000140503160((void**)pArg1 + (nLocal1)))->p00;
        nArg3 = nLocal1;
    }
    *(Object_140501D20*)&((long long*)pArg1)[nArg3] = *(Object_140501D20*)&((Object_140501D20_1*)sub_0000000140503160(pArg4))->p00;
}
