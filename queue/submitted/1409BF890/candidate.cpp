// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409BF890;
struct Object_1409BF890_1;
struct Object_1409BF890_2;
struct Object_1409BF890
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1409BF890_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1409BF890_2
{
    void* _unk0x00[32];
};


// 0x00000001409BF890
void* sub_00000001409BF890(Object_1409BF890_1* pArg1, void* pArg2, Object_1409BF890* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF890*)(&pArg3->n100), pArg1 = (Object_1409BF890_1*)(&pArg1->n100))
    {
        *(Object_1409BF890_2*)pArg3 = *(Object_1409BF890_2*)pArg1;
    }
    return pArg3;
}
