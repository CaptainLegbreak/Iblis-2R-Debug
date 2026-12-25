// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141182F80;
struct Object_141182F80_1;
struct Object_141182F80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141182F80_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void sub_0000000140FE8170(void*, void*, void*, void*);   // 0x0000000140FE8170
void* sub_0000000141245090(void*);   // 0x0000000141245090

// 0x0000000141182F80
void* sub_0000000141182F80(Object_141182F80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140FE3460(pArg5);
    void* pLocal2 = sub_000000014060AE50(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000140FE8170(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p08 = ((Object_141182F80_1*)sub_0000000141245090(pArg2))->p00;
    return pArg1;
}
