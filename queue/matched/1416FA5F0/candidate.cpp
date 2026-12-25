// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FA5F0;
struct Object_1416FA5F0_1;
struct Object_1416FA5F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    int n80;                            // 0x80
};
struct Object_1416FA5F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    int n80;                            // 0x80
};

void sub_00000001416FA710(void*, void*);   // 0x00000001416FA710
void sub_00000001416FA780(void*, void*);   // 0x00000001416FA780
void sub_00000001416FA7F0(void*, void*);   // 0x00000001416FA7F0
void sub_00000001416FA860(void*, void*);   // 0x00000001416FA860

// 0x00000001416FA5F0
void* sub_00000001416FA5F0(Object_1416FA5F0* pArg1, Object_1416FA5F0_1* pArg2)
{
    sub_00000001416FA780(&pArg1->n00, &pArg2->n00);
    sub_00000001416FA710(&pArg1->n20, &pArg2->n20);
    sub_00000001416FA860(&pArg1->n40, &pArg2->n40);
    sub_00000001416FA7F0(&pArg1->n60, &pArg2->n60);
    pArg1->n80 = pArg2->n80;
    return pArg1;
}
