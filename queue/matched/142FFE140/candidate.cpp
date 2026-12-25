// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFE140;
struct Object_142FFE140_1;
struct Object_142FFE140_2;
struct Object_142FFE140_3;
struct Object_142FFE140
{
    int _unk0x00[33];
};
struct Object_142FFE140_1
{
    long long _unk0x00[22];
};
struct Object_142FFE140_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_142FFE140_3
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};


// 0x0000000142FFE140
void* sub_0000000142FFE140(Object_142FFE140_3* pArg1, Object_142FFE140_2* pArg2)
{
    *(Object_142FFE140*)pArg1 = *(Object_142FFE140*)pArg2;
    *(Object_142FFE140_1*)(&pArg1->n90) = *(Object_142FFE140_1*)(&pArg2->n90);
    return pArg1;
}
