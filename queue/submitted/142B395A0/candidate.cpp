// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B395A0;
struct Object_142B395A0_1;
struct Object_142B395A0_2;
struct Object_142B395A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142B395A0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142B395A0_2
{
    int _unk0x00[1];
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x0000000142B395A0
void* sub_0000000142B395A0(Object_142B395A0* pArg1, Object_142B395A0_1* pArg2)
{
    *(Object_142B395A0_2*)&pArg1->n00 = *(Object_142B395A0_2*)&pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052F3F0(pLocal1, &pArg2->n08);
    return pArg1;
}
