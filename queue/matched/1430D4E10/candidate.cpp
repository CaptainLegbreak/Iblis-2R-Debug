// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D4E10;
struct Object_1430D4E10_1;
struct Object_1430D4E10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1430D4E10_1
{
    long long _unk0x00[3];
};

void* sub_00000001430DCBE0(void*);   // 0x00000001430DCBE0
void* sub_00000001430DEE30(void*);   // 0x00000001430DEE30

// 0x00000001430D4E10
void* sub_00000001430D4E10(Object_1430D4E10* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001430DCBE0(pArg2);
    pArg1->p08 = (Object_1430D4E10_1*)pArg1->p00 + ((long long)sub_00000001430DEE30(pArg2));
    return pArg1;
}
