// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F8210;
struct Object_1408F8210_1;
struct Object_1408F8210_2;
struct Object_1408F8210
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1408F8210_1
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1408F8210_2
{
    void* _unk0x00[56];
};


// 0x00000001408F8210
void* sub_00000001408F8210(Object_1408F8210_1* pArg1, void* pArg2, Object_1408F8210* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1408F8210*)(&pArg3->n1C0), pArg1 = (Object_1408F8210_1*)(&pArg1->n1C0))
    {
        *(Object_1408F8210_2*)pArg3 = *(Object_1408F8210_2*)pArg1;
    }
    return pArg3;
}
