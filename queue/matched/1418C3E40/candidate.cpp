// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418C3E40;
struct Object_1418C3E40_1;
struct Object_1418C3E40
{
    void* p00;                          // 0x00
};
struct Object_1418C3E40_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x00000001418C3E40
void sub_00000001418C3E40(Object_1418C3E40_1* pArg1, void* pArg2)
{
    Object_1418C3E40* pLocal1 = (Object_1418C3E40*)pArg2;
    pLocal1->p00 = pArg1->p10;
    pArg1->p10 = pLocal1;
}
