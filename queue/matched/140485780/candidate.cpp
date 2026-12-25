// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485780;
struct Object_140485780_1;
struct Object_140485780_2;
struct Object_140485780_3;
struct Object_140485780
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_140485780_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140485780_2
{
    char _unk0x00[0x5];
};
struct Object_140485780_3
{
    void* _unk0x00[2];
};

void* sub_0000000140484CC0(void*, void*, void*);   // 0x0000000140484CC0

// 0x0000000140485780
void* sub_0000000140485780(Object_140485780_1* pArg1, void* pArg2, Object_140485780* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140485780*)(&pArg3->n05), pArg1 = (Object_140485780_1*)(&pArg1->n08))
    {
        Object_140485780_3 tLocal1;
        *(Object_140485780_2*)pArg3 = *(Object_140485780_2*)sub_0000000140484CC0(&nArg4, &tLocal1, pArg1);
    }
    return pArg3;
}
