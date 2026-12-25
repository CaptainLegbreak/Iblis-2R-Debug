// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C8FEA0;
struct Object_142C8FEA0_1;
struct Object_142C8FEA0_2;
struct Object_142C8FEA0
{
    void* _unk0x00[2];
};
struct Object_142C8FEA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
};
struct Object_142C8FEA0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0

// 0x0000000142C8FEA0
void* sub_0000000142C8FEA0(Object_142C8FEA0_2* pArg1, Object_142C8FEA0_1* pArg2)
{
    *(Object_142C8FEA0*)pArg1 = *(Object_142C8FEA0*)pArg2;
    *(Object_142C8FEA0*)(&pArg1->n10) = *(Object_142C8FEA0*)(&pArg2->n10);
    *(Object_142C8FEA0*)(&pArg1->n20) = *(Object_142C8FEA0*)(&pArg2->n20);
    *(Object_142C8FEA0*)(&pArg1->n30) = *(Object_142C8FEA0*)(&pArg2->n30);
    void* pLocal1 = &pArg1->n40;
    sub_0000000140675ED0(pLocal1, &pArg2->n40);
    return pArg1;
}
