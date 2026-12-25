// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9FBC0;
struct Object_142F9FBC0_1;
struct Object_142F9FBC0_2;
struct Object_142F9FBC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    float f10;                          // 0x10
};
struct Object_142F9FBC0_1
{
    char _unk0x00[0x8];
    Object_142F9FBC0* p08;              // 0x08
};
struct Object_142F9FBC0_2
{
    long long _unk0x00[2];
};


// 0x0000000142F9FBC0
void* sub_0000000142F9FBC0(Object_142F9FBC0_1* pArg1, void* pArg2, float fArg3)
{
    pArg1->p08->n00 = 2;
    pArg1->p08->f10 = fArg3;
    *(Object_142F9FBC0_2*)pArg2 = *(Object_142F9FBC0_2*)pArg1;
    return pArg2;
}
