// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144947AC0;
struct Object_144947AC0_1;
struct Object_144947AC0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_144947AC0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000144835990(void*);   // 0x0000000144835990
void sub_0000000144947720(void*, void*, void*);   // 0x0000000144947720
void* sub_000000014494C110(void*);   // 0x000000014494C110
void* sub_000000014494C160(void*);   // 0x000000014494C160

// 0x0000000144947AC0
void* sub_0000000144947AC0(Object_144947AC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144835990(pArg4);
    void* pLocal2 = sub_000000014494C110(pArg3);
    sub_0000000144947720(pArg1, pLocal2, pLocal1);
    pArg1->p68 = ((Object_144947AC0_1*)sub_000000014494C160(pArg2))->p00;
    return pArg1;
}
