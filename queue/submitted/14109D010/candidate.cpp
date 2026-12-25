// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14109D010;
struct Object_14109D010_1;
struct Object_14109D010
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_14109D010_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

void sub_000000014068C190(void*, void*);   // 0x000000014068C190
void sub_000000014108E7D0(void*, void*);   // 0x000000014108E7D0
void sub_000000014108E840(void*, void*);   // 0x000000014108E840

// 0x000000014109D010
void sub_000000014109D010(Object_14109D010* pArg1, Object_14109D010_1* pArg2)
{
    sub_000000014068C190(&pArg1->n00, &pArg2->n00);
    sub_000000014108E7D0(&pArg1->n18, &pArg2->n18);
    sub_000000014108E840(&pArg1->n20, &pArg2->n20);
}
