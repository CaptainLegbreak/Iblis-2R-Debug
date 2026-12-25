// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418FAC20;
struct Object_1418FAC20_1;
struct Object_1418FAC20_2;
struct Object_1418FAC20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1418FAC20_1
{
    char _unk0x00[0x10];
    Object_1418FAC20_2* p10;            // 0x10
};
struct Object_1418FAC20_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001418FAC20
void sub_00000001418FAC20(void* pArg1, Object_1418FAC20* pArg2, Object_1418FAC20_1* pArg3)
{
    pArg2->p18 = pArg3;
    pArg2->p08 = 0;
    pArg2->p10 = pArg3->p10;
    if (pArg3->p10)
    {
        pArg3->p10->p08 = pArg2;
    }
    pArg3->p10 = (Object_1418FAC20_2*)pArg2;
}
