// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C97060;
struct Object_142C97060_1;
struct Object_142C97060
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_142C97060_1
{
    long long _unk0x00[2];
};


// 0x0000000142C97060
void* sub_0000000142C97060(Object_142C97060* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n01 = nArg3;
    *(Object_142C97060_1*)(&pArg1->n08) = *(Object_142C97060_1*)pArg4;
    return pArg1;
}
