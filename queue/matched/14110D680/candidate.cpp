// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110D680;
struct Object_14110D680_1;
struct Object_14110D680_2;
struct Object_14110D680
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_14110D680_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_14110D680_2
{
    long long _unk0x00[4];
};

void* sub_00000001410684F0(void*, void*);   // 0x00000001410684F0

// 0x000000014110D680
void* sub_000000014110D680(Object_14110D680* pArg1, Object_14110D680_1* pArg2)
{
    sub_00000001410684F0(&pArg1->n00, &pArg2->n00);
    *(Object_14110D680_2*)(&pArg1->n10) = *(Object_14110D680_2*)(&pArg2->n10);
    return pArg1;
}
