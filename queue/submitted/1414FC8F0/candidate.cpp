// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414FC8F0;
struct Object_1414FC8F0
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void sub_000000014152BD10(void*, void*);   // 0x000000014152BD10

// 0x00000001414FC8F0
void sub_00000001414FC8F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)224, pArg1);
    void* pLocal2 = ((Object_1414FC8F0*)sub_00000001410E1FA0(pArg2))->p00;
    sub_000000014152BD10(pLocal1, pLocal2);
}
