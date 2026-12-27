// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A0220;
struct Object_1437A0220_1;
struct Object_1437A0220_2;
struct Object_1437A0220
{
    void* p00;                          // 0x00
    Object_1437A0220_2* p08;            // 0x08
};
struct Object_1437A0220_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1437A0220_2
{
    void* p00;                          // 0x00
};


// 0x00000001437A0220
void sub_00000001437A0220(Object_1437A0220_1* pArg1, Object_1437A0220* pArg2)
{
    pArg2->p08 = (Object_1437A0220_2*)pArg1->p08;
    pArg2->p00 = pArg1;
    pArg1->p08 = pArg2;
    pArg2->p08->p00 = pArg2;
}
