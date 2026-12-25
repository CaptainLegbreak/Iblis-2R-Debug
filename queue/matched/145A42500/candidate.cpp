// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A42500;
struct Object_145A42500_1;
struct Bits32_0_8 { unsigned int b : 8; };
struct Bits32_8_1 { unsigned int : 8; unsigned int b : 1; };
struct Object_145A42500
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};
struct Object_145A42500_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};

void sub_0000000145A4BC80(void*, void*);   // 0x0000000145A4BC80

// 0x0000000145A42500
void sub_0000000145A42500(Object_145A42500* pArg1, Object_145A42500_1* pArg2)
{
    int nLocal1 = pArg1->n08 << 24 >> 24;
    ((Bits32_0_8*)&pArg1->n08)->b = pArg2->n08 << 24 >> 24;
    ((Bits32_0_8*)&pArg2->n08)->b = nLocal1;
    sub_0000000145A4BC80(&pArg1->n00, &pArg2->n00);
    int nLocal2 = pArg1->n08 << 23 >> 31;
    ((Bits32_8_1*)&pArg1->n08)->b = pArg2->n08 << 23 >> 31;
    ((Bits32_8_1*)&pArg2->n08)->b = nLocal2;
}
