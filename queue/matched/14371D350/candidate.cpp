// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14371D350;
struct Object_14371D350_1;
struct Object_14371D350_2;
struct Object_14371D350
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_14371D350_1
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_14371D350_2
{
    void* _unk0x00[128];
};


// 0x000000014371D350
void* sub_000000014371D350(Object_14371D350_1* pArg1, void* pArg2, Object_14371D350* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14371D350*)(&pArg3->n400), pArg1 = (Object_14371D350_1*)(&pArg1->n400))
    {
        *(Object_14371D350_2*)pArg3 = *(Object_14371D350_2*)pArg1;
    }
    return pArg3;
}
