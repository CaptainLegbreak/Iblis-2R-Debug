// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14108FE80;
struct Object_14108FE80_1;
struct Object_14108FE80_2;
struct Object_14108FE80_3;
struct Object_14108FE80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
#pragma pack(push, 1)
struct Object_14108FE80_1
{
    char _unk0x00[0x4];
    void* p04;                          // 0x04
};
#pragma pack(pop)
struct Object_14108FE80_2
{
    void* p00;                          // 0x00
};
struct Object_14108FE80_3
{
    long long _unk0x00[1];
};

void sub_000000014108DA80(void*);   // 0x000000014108DA80
void* sub_000000014108DB20(void*);   // 0x000000014108DB20

// 0x000000014108FE80
void* sub_000000014108FE80(Object_14108FE80_1* pArg1, Object_14108FE80* pArg2)
{
    sub_000000014108DA80(&pArg2->n00);
    *(Object_14108FE80_3*)&pArg1->p04 = *(Object_14108FE80_3*)&((Object_14108FE80_2*)sub_000000014108DB20(&pArg2->n04))->p00;
    return pArg1;
}
