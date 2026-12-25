// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EC1B30;
struct Object_142EC1B30_1;
struct Object_142EC1B30_2;
struct Object_142EC1B30_3;
struct Object_142EC1B30_4;
struct Object_142EC1B30_5;
struct Object_142EC1B30
{
    void* p00;                          // 0x00
};
struct Object_142EC1B30_1
{
    char _unk0x00[0x8];
    Object_142EC1B30* p08;              // 0x08
};
struct Object_142EC1B30_2
{
    void* p00;                          // 0x00
};
struct Object_142EC1B30_3
{
    char _unk0x00[0x8];
    Object_142EC1B30_2* p08;            // 0x08
};
struct Object_142EC1B30_4
{
    void* p00;                          // 0x00
};
struct Object_142EC1B30_5
{
    char _unk0x00[0x8];
    Object_142EC1B30_4* p08;            // 0x08
};


// 0x0000000142EC1B30
void sub_0000000142EC1B30(Object_142EC1B30_5* pArg1, Object_142EC1B30_1* pArg2, Object_142EC1B30_3* pArg3)
{
    pArg2->p08->p00 = pArg3;
    pArg3->p08->p00 = pArg1;
    pArg1->p08->p00 = pArg2;
    void* pLocal1 = pArg1->p08;
    pArg1->p08 = (Object_142EC1B30_4*)pArg3->p08;
    pArg3->p08 = (Object_142EC1B30_2*)pArg2->p08;
    pArg2->p08 = (Object_142EC1B30*)pLocal1;
}
