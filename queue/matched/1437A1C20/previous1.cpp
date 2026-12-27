// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A1C20;
struct Object_1437A1C20_1;
struct Object_1437A1C20
{
    void* p00;                          // 0x00
};
struct Object_1437A1C20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
};


// 0x00000001437A1C20
void sub_00000001437A1C20(Object_1437A1C20_1* pArg1, void* pArg2)
{
    Object_1437A1C20* pLocal1 = (Object_1437A1C20*)pArg2;
    pLocal1->p00 = pArg1->p10;
    pArg1->p10 = pLocal1;
    ++pArg1->n20;
}
