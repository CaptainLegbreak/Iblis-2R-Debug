// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145807BB0;
struct Object_145807BB0_1;
struct Object_145807BB0_2;
struct Object_145807BB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    void* p50;                          // 0x50
};
struct Object_145807BB0_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_145807BB0_2
{
    long long _unk0x00[1];
};

void sub_0000000140339E00(void*, void*);   // 0x0000000140339E00

// 0x0000000145807BB0
void* sub_0000000145807BB0(Object_145807BB0_1* pArg1, Object_145807BB0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140339E00(pLocal1, &pArg2->n00);
    *(Object_145807BB0_2*)&pArg1->p50 = *(Object_145807BB0_2*)&pArg2->p50;
    return pArg1;
}
