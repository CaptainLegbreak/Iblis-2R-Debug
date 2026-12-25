// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435959A0;
struct Object_1435959A0_1;
struct Object_1435959A0_2;
struct Object_1435959A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_1435959A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_1435959A0_2
{
    void* _unk0x00[2];
};

void sub_0000000143595700(void*, void*);   // 0x0000000143595700

// 0x00000001435959A0
void* sub_00000001435959A0(Object_1435959A0* pArg1, Object_1435959A0_1* pArg2)
{
    sub_0000000143595700(&pArg1->n00, &pArg2->n00);
    *(Object_1435959A0_2*)(&pArg1->n18) = *(Object_1435959A0_2*)(&pArg2->n18);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    return pArg1;
}
