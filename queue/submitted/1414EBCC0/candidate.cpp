// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414EBCC0;
struct Object_1414EBCC0_1;
struct Object_1414EBCC0_2;
struct Object_1414EBCC0
{
    int _unk0x00[5];
};
struct Object_1414EBCC0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1414EBCC0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000141511680(void*, int);   // 0x0000000141511680
void sub_000000014151FE80(void*, int);   // 0x000000014151FE80

// 0x00000001414EBCC0
void sub_00000001414EBCC0(Object_1414EBCC0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1414EBCC0_1* pLocal1 = (Object_1414EBCC0_1*)sub_0000000141511680(pArg3, nArg2);
    *(Object_1414EBCC0*)pLocal1 = *(Object_1414EBCC0*)pArg1;
    pLocal1->p18 = pArg1->p18;
    sub_000000014151FE80(pArg3, nArg2);
}
