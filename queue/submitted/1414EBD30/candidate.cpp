// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414EBD30;
struct Object_1414EBD30_1;
struct Object_1414EBD30_2;
struct Object_1414EBD30
{
    int _unk0x00[5];
};
struct Object_1414EBD30_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1414EBD30_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_00000001415113B0(void*, int);   // 0x00000001415113B0
void* sub_00000001415115E0(void*, int);   // 0x00000001415115E0
void sub_000000014151FED0(void*, int);   // 0x000000014151FED0

// 0x00000001414EBD30
void sub_00000001414EBD30(Object_1414EBD30_2* pArg1, int nArg2, void* pArg3)
{
    Object_1414EBD30_1* pLocal1 = (Object_1414EBD30_1*)sub_00000001415115E0(pArg3, nArg2);
    *(Object_1414EBD30*)pLocal1 = *(Object_1414EBD30*)pArg1;
    pLocal1->p18 = pArg1->p18;
    sub_00000001415113B0(pArg3, nArg2);
    sub_000000014151FED0(pArg3, nArg2);
}
