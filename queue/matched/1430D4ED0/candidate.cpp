// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D4ED0;
struct Object_1430D4ED0_1;
struct Object_1430D4ED0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1430D4ED0_1
{
    long long _unk0x00[5];
};

void* sub_00000001430DCC20(void*);   // 0x00000001430DCC20
void* sub_00000001430DEE70(void*);   // 0x00000001430DEE70

// 0x00000001430D4ED0
void* sub_00000001430D4ED0(Object_1430D4ED0* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001430DCC20(pArg2);
    pArg1->p08 = (Object_1430D4ED0_1*)pArg1->p00 + ((long long)sub_00000001430DEE70(pArg2));
    return pArg1;
}
