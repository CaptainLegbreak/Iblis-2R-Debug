// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1418B1500;
struct Object_1418B1500_1;
struct Object_1418B1500
{
    long long _unk0x00[1];
};
struct Object_1418B1500_1
{
    void* p00;                          // 0x00
};

void* sub_00000001418B18B0(void*);   // 0x00000001418B18B0

// 0x00000001418B1500
void sub_00000001418B1500(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!((bool (*)(void*, void*))pArg5)((void**)pArg1 + (nLocal1), pArg4))
        {
            break;
        }
        *(Object_1418B1500*)&((long long*)pArg1)[nArg3] = *(Object_1418B1500*)&((Object_1418B1500_1*)sub_00000001418B18B0((void**)pArg1 + (nLocal1)))->p00;
        nArg3 = nLocal1;
    }
    *(Object_1418B1500*)&((long long*)pArg1)[nArg3] = *(Object_1418B1500*)&((Object_1418B1500_1*)sub_00000001418B18B0(pArg4))->p00;
}
