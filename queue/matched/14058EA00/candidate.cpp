// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14058EA00;
struct Object_14058EA00_1;
struct Object_14058EA00
{
    void* p00;                          // 0x00
};
struct Object_14058EA00_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014058F960(void*);   // 0x000000014058F960
void* sub_00000001405900E0(void*);   // 0x00000001405900E0
void* sub_0000000140590360(void*);   // 0x0000000140590360

// 0x000000014058EA00
void sub_000000014058EA00(void* pArg1, void* pArg2)
{
    Object_14058EA00* pLocal1 = (Object_14058EA00*)sub_0000000140335550((void*)8, sub_000000014058F960(sub_00000001405900E0(pArg1)));
    pLocal1->p00 = ((Object_14058EA00_1*)sub_0000000140590360(pArg2))->p00;
}
