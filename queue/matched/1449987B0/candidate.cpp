// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449987B0;
struct Object_1449987B0_1;
struct Object_1449987B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1449987B0_1
{
    int n00;                            // 0x00
};

void sub_0000000144832340(void*, void*);   // 0x0000000144832340
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_00000001449BD770(void*);   // 0x00000001449BD770

// 0x00000001449987B0
void* sub_00000001449987B0(Object_1449987B0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144832340(pArg1, sub_0000000144835990(pArg3));
    pArg1->n28 = ((Object_1449987B0_1*)sub_00000001449BD770(pArg2))->n00;
    return pArg1;
}
