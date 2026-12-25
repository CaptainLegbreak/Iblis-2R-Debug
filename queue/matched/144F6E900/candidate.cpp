// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6E900;
struct Object_144F6E900_1;
struct Object_144F6E900_2;
struct Object_144F6E900
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_144F6E900_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    Object_144F6E900_2* p20;            // 0x20
    char _unk0x28[0x40];
    void* p68;                          // 0x68
};
struct Object_144F6E900_2
{
    void* p00;                          // 0x00
};


// 0x0000000144F6E900
void sub_0000000144F6E900(Object_144F6E900* pArg1, Object_144F6E900_1* pArg2)
{
    pArg1->p00 = 0;
    pArg1->p10 = pArg2->p68;
    if (pArg2->p20)
    {
        pArg2->p20->p00 = pArg1;
    }
    else
    {
        pArg2->p08 = pArg1;
    }
    pArg2->p20 = (Object_144F6E900_2*)pArg1;
}
