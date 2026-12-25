// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145805310;
struct Object_145805310_1;
struct Object_145805310_2;
struct Object_145805310
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145805310_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145805310_2
{
    void* _unk0x00[1];
};

void sub_0000000145805360(void*, void*);   // 0x0000000145805360

// 0x0000000145805310
void* sub_0000000145805310(Object_145805310* pArg1, Object_145805310_1* pArg2)
{
    *(Object_145805310_2*)&pArg1->p28 = *(Object_145805310_2*)&pArg2->p28;
    sub_0000000145805360(pArg1, pArg2);
    return pArg1;
}
