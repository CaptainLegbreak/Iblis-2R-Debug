// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D7B40;
struct Object_1439D7B40_1;
struct Object_1439D7B40_2;
struct Object_1439D7B40
{
    Object_1439D7B40_1* p00;            // 0x00
};
struct Object_1439D7B40_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1439D7B40_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x00000001439D7B40
void sub_00000001439D7B40(Object_1439D7B40* pArg1, Object_1439D7B40_2* pArg2)
{
    if (pArg1->p00)
    {
        pArg1->p00->p18 = pArg2;
        pArg2->p10 = pArg1->p00;
    }
    else
    {
        pArg2->p10 = 0;
    }
    pArg1->p00 = (Object_1439D7B40_1*)pArg2;
}
