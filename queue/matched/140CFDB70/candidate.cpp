// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFDB70;
struct Object_140CFDB70_1;
struct Object_140CFDB70
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140CFDB70_1
{
    void* _unk0x00[2];
};


// 0x0000000140CFDB70
void* sub_0000000140CFDB70(Object_140CFDB70* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140CFDB70*)(&pArg1->n10))
    {
        *(Object_140CFDB70_1*)pArg1 = *(Object_140CFDB70_1*)pArg3;
    }
    return pArg1;
}
