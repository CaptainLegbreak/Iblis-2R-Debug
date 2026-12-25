// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145806EE0;
struct Object_145806EE0_1;
struct Object_145806EE0_2;
struct Object_145806EE0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_145806EE0_1
{
    void* p00;                          // 0x00
};
struct Object_145806EE0_2
{
    void* _unk0x00[1];
};

void sub_0000000140339E00(void*, void*);   // 0x0000000140339E00
void* sub_0000000145807680(void*);   // 0x0000000145807680
void* sub_00000001458076C0(void*);   // 0x00000001458076C0

// 0x0000000145806EE0
void* sub_0000000145806EE0(Object_145806EE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140339E00(pLocal1, sub_0000000145807680(pArg2));
    *(Object_145806EE0_2*)&pArg1->p50 = *(Object_145806EE0_2*)&((Object_145806EE0_1*)sub_00000001458076C0(pArg3))->p00;
    return pArg1;
}
