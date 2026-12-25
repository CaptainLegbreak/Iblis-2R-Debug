// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14331C680;
struct Object_14331C680_1;
struct Object_14331C680_2;
struct Object_14331C680
{
    void* p00;                          // 0x00
};
struct Object_14331C680_1
{
    void* p00;                          // 0x00
};
struct Object_14331C680_2
{
    void* _unk0x00[2];
};

void* sub_000000014331C5C0(void*);   // 0x000000014331C5C0
bool sub_00000001433237C0(void*, void*);   // 0x00000001433237C0
void* sub_0000000143323C30(void*);   // 0x0000000143323C30
void sub_0000000143323E20(void*);   // 0x0000000143323E20

// 0x000000014331C680
void* sub_000000014331C680(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001433237C0(pArg2, pArg3); sub_0000000143323E20(pArg4), sub_0000000143323E20(pArg2))
    {
        Object_14331C680_1* pLocal1 = (Object_14331C680_1*)sub_000000014331C5C0(sub_0000000143323C30(pArg2));
        ((Object_14331C680*)sub_0000000143323C30(pArg4))->p00 = pLocal1->p00;
    }
    *(Object_14331C680_2*)pArg1 = *(Object_14331C680_2*)pArg4;
    return pArg1;
}
