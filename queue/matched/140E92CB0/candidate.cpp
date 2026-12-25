// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E92CB0;
struct Object_140E92CB0_1;
struct Object_140E92CB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140E92CB0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void sub_0000000140E92D50(void*, void*, void*, void*);   // 0x0000000140E92D50
void* sub_0000000140E93870(void*);   // 0x0000000140E93870
void* sub_0000000140E93880(void*);   // 0x0000000140E93880

// 0x0000000140E92CB0
void* sub_0000000140E92CB0(Object_140E92CB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140E93880(pArg5);
    void* pLocal2 = sub_0000000140E93870(pArg4);
    void* pLocal3 = sub_000000014055BBC0(pArg3);
    sub_0000000140E92D50(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p18 = ((Object_140E92CB0_1*)sub_0000000140CBA770(pArg2))->p00;
    return pArg1;
}
