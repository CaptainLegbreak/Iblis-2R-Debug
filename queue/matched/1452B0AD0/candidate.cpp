// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452AD650;
struct Object_1452B0AD0;
struct Object_1452B0AD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_00000001452AD650(Object_1452AD650*, void*, void*);   // 0x00000001452AD650

// 0x00000001452B0AD0
int sub_00000001452B0AD0(Object_1452B0AD0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001452AD650((Object_1452AD650*)pLocal1, pArg1->p18, pArg1->p20);
    return 0;
}
