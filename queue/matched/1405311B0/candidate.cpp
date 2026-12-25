// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052F240;
struct Object_14052F240_1;
struct Object_1405311B0;
struct Object_1405311B0
{
    char _unk0x00[8];
};

void* sub_000000014052F240(Object_14052F240*, Object_14052F240_1*);   // 0x000000014052F240
void sub_0000000140530B20(void*);   // 0x0000000140530B20
void sub_0000000140535AE0(void*, void*);   // 0x0000000140535AE0

// 0x00000001405311B0
void* sub_00000001405311B0(void* pArg1, void* pArg2)
{
    Object_1405311B0 tLocal2;
    void* pLocal1 = sub_000000014052F240((Object_14052F240*)(&tLocal2), (Object_14052F240_1*)pArg2);
    sub_0000000140535AE0(pLocal1, pArg1);
    sub_0000000140530B20(&tLocal2);
    return pArg1;
}
