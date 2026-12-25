// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D4820;
struct Object_1439D4820_1;
struct Object_1439D4820_2;
struct Object_1439D4820_3;
struct Object_1439D4820
{
    long long _unk0x00[2];
};
struct Object_1439D4820_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1439D4820_2
{
    long long _unk0x00[2];
};
struct Object_1439D4820_3
{
    long long _unk0x00[2];
};

void* sub_00000001439D47B0(void*, void*);   // 0x00000001439D47B0

// 0x00000001439D4820
void* sub_00000001439D4820(Object_1439D4820_1* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1439D4820 tLocal2;
    sub_00000001439D47B0(pLocal1, &tLocal2);
    void* pLocal3 = &pArg1->n10;
    Object_1439D4820_2 tLocal4;
    sub_00000001439D47B0(pLocal3, &tLocal4);
    void* pLocal5 = &pArg1->n20;
    Object_1439D4820_3 tLocal6;
    return sub_00000001439D47B0(pLocal5, &tLocal6);
}
