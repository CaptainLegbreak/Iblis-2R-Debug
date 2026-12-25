// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060BD40;
struct Object_14060BD40_1;
struct Object_14060BD40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14060BD40_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0

// 0x000000014060BD40
void* sub_000000014060BD40(Object_14060BD40_1* pArg1, Object_14060BD40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014060BAD0(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
