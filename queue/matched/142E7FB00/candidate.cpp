// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7FB00;
struct Object_142E7FB00_1;
struct Object_142E7FB00_2;
struct Object_142E7FB00
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142E7FB00_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142E7FB00_2
{
    long long _unk0x00[2];
};


// 0x0000000142E7FB00
void* sub_0000000142E7FB00(Object_142E7FB00* pArg1, Object_142E7FB00_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    *(Object_142E7FB00_2*)(&pArg1->n08) = *(Object_142E7FB00_2*)(&pArg2->n08);
    return pArg1;
}
