// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC6E50;
struct Object_140CC6E50
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x23];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x38];
    unsigned char n88;                  // 0x88
};

void* sub_0000000140945410(void*);   // 0x0000000140945410
void sub_0000000140CC6E20(void*);   // 0x0000000140CC6E20

// 0x0000000140CC6E50
void* sub_0000000140CC6E50(Object_140CC6E50* pArg1)
{
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 4;
    sub_0000000140CC6E20(&pArg1->n20);
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    sub_0000000140945410(&pArg1->n88);
    return pArg1;
}
