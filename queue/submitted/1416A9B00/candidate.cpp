// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416A9B00;
struct Object_1416A9B00_1;
struct Object_1416A9B00_2;
struct Object_1416A9B00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1416A9B00_1
{
    void* p00;                          // 0x00
};
struct Object_1416A9B00_2
{
    void* _unk0x00[1];
};


// 0x00000001416A9B00
void* sub_00000001416A9B00(Object_1416A9B00* pArg1, long long nArg2, Object_1416A9B00_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1416A9B00*)(&pArg1->n08))
    {
        *(Object_1416A9B00_2*)&pArg1->p00 = *(Object_1416A9B00_2*)&pArg3->p00;
    }
    return pArg1;
}
