// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D4E70;
struct Object_1430D4E70_1;
struct Object_1430D4E70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1430D4E70_1
{
    long long _unk0x00[4];
};

void* sub_00000001430DCC00(void*);   // 0x00000001430DCC00
void* sub_00000001430DEE50(void*);   // 0x00000001430DEE50

// 0x00000001430D4E70
void* sub_00000001430D4E70(Object_1430D4E70* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001430DCC00(pArg2);
    pArg1->p08 = (Object_1430D4E70_1*)pArg1->p00 + ((long long)sub_00000001430DEE50(pArg2));
    return pArg1;
}
