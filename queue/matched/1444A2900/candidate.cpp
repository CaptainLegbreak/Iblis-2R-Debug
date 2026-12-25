// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A2900;
struct Object_1444A2900_1;
struct Object_1444A2900_2;
struct Object_1444A2900
{
    int n00;                            // 0x00
};
struct Object_1444A2900_1
{
    int _unk0x00[1];
};
struct Object_1444A2900_2
{
    int n00;                            // 0x00
};

void sub_00000001444A2720(void*, void*);   // 0x00000001444A2720
void sub_00000001444A27A0(void*, int);   // 0x00000001444A27A0

// 0x00000001444A2900
void sub_00000001444A2900(void* pArg1, int nArg2, void* pArg3, Object_1444A2900* pArg4, Object_1444A2900_2* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        sub_00000001444A27A0((int*)pArg3 + nLocal1, nArg2);
        sub_00000001444A2720((int*)pArg3 + nLocal1, pArg1);
    }
    *(Object_1444A2900_1*)&pArg4->n00 = *(Object_1444A2900_1*)&((int*)pArg3)[0];
    *(Object_1444A2900_1*)&pArg5->n00 = *(Object_1444A2900_1*)&((int*)pArg3)[1];
}
