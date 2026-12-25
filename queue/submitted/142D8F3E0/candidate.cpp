// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8F3E0;
struct Object_142D8F3E0_1;
struct Object_142D8F3E0_2;
struct Object_142D8F3E0
{
    void* _unk0x00[9];
};
struct Object_142D8F3E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};
struct Object_142D8F3E0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};

void sub_0000000142D8F080(void*, void*);   // 0x0000000142D8F080

// 0x0000000142D8F3E0
void* sub_0000000142D8F3E0(Object_142D8F3E0_1* pArg1, Object_142D8F3E0_2* pArg2)
{
    *(Object_142D8F3E0*)pArg1 = *(Object_142D8F3E0*)pArg2;
    pArg1->n48 = pArg2->n48;
    pArg1->n49 = pArg2->n49;
    sub_0000000142D8F080(&pArg1->n50, &pArg2->n50);
    return pArg1;
}
