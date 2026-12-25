// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1330;
struct Object_1412D1330_1;
struct Object_1412D1330_2;
struct Object_1412D1330
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1412D1330_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1412D1330_2
{
    int _unk0x00[33];
};

void* sub_00000001412D00C0(void*, void*);   // 0x00000001412D00C0

// 0x00000001412D1330
void* sub_00000001412D1330(Object_1412D1330* pArg1, Object_1412D1330_1* pArg2)
{
    sub_00000001412D00C0(&pArg1->n00, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    *(Object_1412D1330_2*)(&pArg1->n24) = *(Object_1412D1330_2*)(&pArg2->n24);
    return pArg1;
}
