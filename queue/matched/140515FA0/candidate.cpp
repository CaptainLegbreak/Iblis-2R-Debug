// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140515FA0;
struct Object_140515FA0_1;
struct Object_140515FA0_2;
struct Object_140515FA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140515FA0_1
{
    void* p00;                          // 0x00
};
struct Object_140515FA0_2
{
    void* _unk0x00[1];
};

void* sub_0000000140516A50(void*);   // 0x0000000140516A50

// 0x0000000140515FA0
void* sub_0000000140515FA0(Object_140515FA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_140515FA0_2*)&pArg1->p08 = *(Object_140515FA0_2*)&((Object_140515FA0_1*)sub_0000000140516A50(pArg3))->p00;
    return pArg1;
}
