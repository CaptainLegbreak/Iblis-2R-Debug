// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB3C90;
struct Object_142EB3C90_1;
struct Object_142EB3C90
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
};
struct Object_142EB3C90_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
};

void sub_0000000142EB3B30(void*, void*);   // 0x0000000142EB3B30
void sub_0000000142EB3B90(void*, void*);   // 0x0000000142EB3B90

// 0x0000000142EB3C90
void* sub_0000000142EB3C90(Object_142EB3C90* pArg1, Object_142EB3C90_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f04 = pArg2->f04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142EB3B30(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n40;
    sub_0000000142EB3B90(pLocal2, &pArg2->n40);
    return pArg1;
}
