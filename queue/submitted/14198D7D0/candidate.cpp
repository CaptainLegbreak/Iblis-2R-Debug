// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198D7D0;
struct Object_14198D7D0_1;
struct Object_14198D7D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_14198D7D0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340

// 0x000000014198D7D0
void* sub_000000014198D7D0(Object_14198D7D0_1* pArg1, Object_14198D7D0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052F340(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    void* pLocal2 = &pArg1->n18;
    sub_000000014052EDD0(pLocal2, &pArg2->n18);
    return pArg1;
}
