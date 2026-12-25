// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8DD50;
struct Object_142D8DD50_1;
struct Object_142D8DD50_2;
struct Object_142D8DD50
{
    void* _unk0x00[9];
};
struct Object_142D8DD50_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};
struct Object_142D8DD50_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};

void sub_0000000142D8D8E0(void*, void*);   // 0x0000000142D8D8E0

// 0x0000000142D8DD50
void* sub_0000000142D8DD50(Object_142D8DD50_1* pArg1, Object_142D8DD50_2* pArg2)
{
    *(Object_142D8DD50*)pArg1 = *(Object_142D8DD50*)pArg2;
    pArg1->n48 = pArg2->n48;
    pArg1->n49 = pArg2->n49;
    void* pLocal1 = &pArg1->n50;
    sub_0000000142D8D8E0(pLocal1, &pArg2->n50);
    return pArg1;
}
