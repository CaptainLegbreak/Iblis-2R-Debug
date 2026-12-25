// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14177F160;
struct Object_14177F160_1;
struct Object_14177F160_2;
struct Object_14177F160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    float fB8;                          // 0xB8
    unsigned char nBC;                  // 0xBC
};
struct Object_14177F160_1
{
    char _unk0x00[0xB8];
    float fB8;                          // 0xB8
    unsigned char nBC;                  // 0xBC
};
struct Object_14177F160_2
{
    int _unk0x00[5];
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x000000014177F160
void* sub_000000014177F160(Object_14177F160_1* pArg1, Object_14177F160* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->fB8 = pArg2->fB8;
    *(Object_14177F160_2*)(&pArg1->nBC) = *(Object_14177F160_2*)(&pArg2->nBC);
    return pArg1;
}
