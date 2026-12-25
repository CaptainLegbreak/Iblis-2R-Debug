// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411071A0;
struct Object_1411071A0_1;
struct Object_1411071A0_2;
struct Object_1411071A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1411071A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1411071A0_2
{
    void* _unk0x00[1];
};

void sub_0000000141107510(void*, void*);   // 0x0000000141107510

// 0x00000001411071A0
void* sub_00000001411071A0(Object_1411071A0* pArg1, Object_1411071A0_1* pArg2)
{
    sub_0000000141107510(pArg1, pArg2);
    *(Object_1411071A0_2*)&pArg1->p18 = *(Object_1411071A0_2*)&pArg2->p18;
    return pArg1;
}
