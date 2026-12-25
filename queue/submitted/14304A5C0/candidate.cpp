// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14304A5C0;
struct Object_14304A5C0_1;
struct Object_14304A5C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14304A5C0_1
{
    int _unk0x00[3];
};

void* sub_0000000143066270(void*);   // 0x0000000143066270
void* sub_0000000143068CF0(void*);   // 0x0000000143068CF0

// 0x000000014304A5C0
void* sub_000000014304A5C0(Object_14304A5C0* pArg1, void* pArg2)
{
    pArg1->p00 = sub_0000000143066270(pArg2);
    pArg1->p08 = (Object_14304A5C0_1*)pArg1->p00 + ((long long)sub_0000000143068CF0(pArg2));
    return pArg1;
}
