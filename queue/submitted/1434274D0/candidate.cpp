// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434274D0;
struct Object_1434274D0_1;
struct Object_1434274D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_1434274D0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};


// 0x00000001434274D0
bool sub_00000001434274D0(Object_1434274D0* pArg1, Object_1434274D0_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
    {
        return false;
    }
    if (pArg1->p20)
    {
        int nLocal1 = 0;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            if (!(char)((bool (*)(void*, void*))pArg1->p20)((void*)((long long*)pArg1->p10)[nLocal1], (void*)((long long*)pArg2->p10)[nLocal1]))
            {
                return false;
            }
        }
    }
    return true;
}
