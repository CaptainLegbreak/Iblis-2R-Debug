// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB9590;
struct Object_143EB9590_1;
struct Object_143EB9590_2;
struct Object_143EB9590
{
    char _unk0x00[0x30];
    Object_143EB9590_1* p30;            // 0x30
    void* p38;                          // 0x38
};
struct Object_143EB9590_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143EB9590_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};


// 0x0000000143EB9590
void* sub_0000000143EB9590(Object_143EB9590* pArg1)
{
    if (!pArg1->p30)
    {
        return 0;
    }
    Object_143EB9590_2* pLocal1 = (Object_143EB9590_2*)pArg1->p30;
    pArg1->p30 = (Object_143EB9590_1*)pArg1->p30->p18;
    if (pArg1->p30)
    {
        pArg1->p30->p20 = 0;
    }
    else
    {
        pArg1->p38 = 0;
    }
    pLocal1->p18 = 0;
    pLocal1->p20 = 0;
    return pLocal1;
}
