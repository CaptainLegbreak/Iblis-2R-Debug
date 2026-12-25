// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364B3E0;
struct Object_14364B3E0_1;
struct Object_14364B3E0_2;
struct Object_14364B3E0
{
    char _unk0x00[0x9];
};
struct Object_14364B3E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14364B3E0_2
{
    char _unk0x00[0x9];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014364B3E0
void* sub_000000014364B3E0(void* pArg1, Object_14364B3E0_1* pArg2)
{
    Object_14364B3E0 tLocal1;
    memcpy(&tLocal1, &pArg2->n00, 9);
    *(Object_14364B3E0_2*)pArg1 = *(Object_14364B3E0_2*)(&tLocal1);
    return pArg1;
}
