// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427E90;
struct Object_1434278A0;
struct Object_1434278A0_1;
struct Object_1434278A0_2;
struct Object_1434278A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1434278A0_1
{
    void* _unk0x00[1];
};
struct Object_1434278A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90

// 0x00000001434278A0
void sub_00000001434278A0(Object_1434278A0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (nArg3 >= 0 && nArg3 <= pArg1->n08 && sub_0000000143427E90((Object_143427E90*)pArg1, pArg1->n08 + 1, (int*)pArg4))
    {
        int nLocal1 = pArg1->n08;
        for (; nLocal1 > nArg3; --nLocal1)
        {
            *(Object_1434278A0_1*)&((long long*)pArg1->p10)[nLocal1] = *(Object_1434278A0_1*)&((long long*)pArg1->p10)[nLocal1 - 1];
        }
        ((long long*)pArg1->p10)[nArg3] = 0;
        ((Object_1434278A0_2*)pArg1->p10)[nArg3].n00 = nArg2;
        ++pArg1->n08;
    }
}
