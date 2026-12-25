// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1418B15F0;
struct Object_1418B15F0_1;
struct Object_1418B15F0_2;
struct Object_1418B15F0
{
    char _unk0x00[1];
};
struct Object_1418B15F0_1
{
    long long _unk0x00[1];
};
struct Object_1418B15F0_2
{
    void* p00;                          // 0x00
};

void sub_00000001418B1500(void*, long long, long long, void*, void*);   // 0x00000001418B1500
void* sub_00000001418B18B0(void*);   // 0x00000001418B18B0

// 0x00000001418B15F0
void sub_00000001418B15F0(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (((bool (*)(void*, void*))pArg5)((void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        *(Object_1418B15F0_1*)&((long long*)pArg1)[nArg2] = *(Object_1418B15F0_1*)&((Object_1418B15F0_2*)sub_00000001418B18B0((void**)pArg1 + (nLocal2)))->p00;
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1418B15F0_1*)&((long long*)pArg1)[nArg2] = *(Object_1418B15F0_1*)&((Object_1418B15F0_2*)sub_00000001418B18B0((char*)pArg1 + -8 + nLocal2 * 8))->p00;
        nArg2 = nLocal2 - 1;
    }
    sub_00000001418B1500(pArg1, pLocal1, (void*)nArg2, sub_00000001418B18B0(pArg4), pArg5);
}
