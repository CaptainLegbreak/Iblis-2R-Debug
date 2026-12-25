// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101ED60;
struct Object_14101ED60_1;
struct Object_14101ED60_2;
struct Object_14101ED60_3;
#pragma pack(push, 1)
struct Object_14101ED60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    void* p1C;                          // 0x1C
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14101ED60_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    void* p1C;                          // 0x1C
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
};
#pragma pack(pop)
struct Object_14101ED60_2
{
    void* _unk0x00[1];
};
struct Object_14101ED60_3
{
    int _unk0x00[3];
};

void sub_000000014101EA90(void*, void*);   // 0x000000014101EA90

// 0x000000014101ED60
void* sub_000000014101ED60(Object_14101ED60* pArg1, Object_14101ED60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_14101ED60_2*)&pArg1->p08 = *(Object_14101ED60_2*)&pArg2->p08;
    *(Object_14101ED60_3*)(&pArg1->n10) = *(Object_14101ED60_3*)(&pArg2->n10);
    *(Object_14101ED60_2*)&pArg1->p1C = *(Object_14101ED60_2*)&pArg2->p1C;
    sub_000000014101EA90(&pArg1->n28, &pArg2->n28);
    return pArg1;
}
