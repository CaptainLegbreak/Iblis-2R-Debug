// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068C190_1;
struct Object_14068C190_2;
struct Object_14068C140;
struct Object_14068C140_1;
struct Object_14068C140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_14068C140_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

void sub_0000000140672970(void*, void*);   // 0x0000000140672970
void sub_000000014068C190(Object_14068C190_1*, Object_14068C190_2*);   // 0x000000014068C190

// 0x000000014068C140
void sub_000000014068C140(Object_14068C140* pArg1, Object_14068C140_1* pArg2)
{
    sub_000000014068C190((Object_14068C190_1*)(&pArg1->n00), (Object_14068C190_2*)(&pArg2->n00));
    sub_0000000140672970(&pArg1->n18, &pArg2->n18);
}
