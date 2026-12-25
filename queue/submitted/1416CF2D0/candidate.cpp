// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CF2D0;
struct Object_1416CF2D0_1;
struct Object_1416CF2D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1416CF2D0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

void sub_0000000140355410(void*, void*);   // 0x0000000140355410

// 0x00000001416CF2D0
void* sub_00000001416CF2D0(Object_1416CF2D0_1* pArg1, Object_1416CF2D0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140355410(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    return pArg1;
}
