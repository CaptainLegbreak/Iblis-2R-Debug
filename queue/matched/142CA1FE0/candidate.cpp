// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA1FE0;
struct Object_142CA1FE0_1;
struct Object_142CA1FE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                 // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                 // 0x5D8
};
struct Object_142CA1FE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                 // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                 // 0x5D8
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void sub_0000000142CA1590(void*, void*);   // 0x0000000142CA1590
void sub_0000000142CA15D0(void*, void*);   // 0x0000000142CA15D0

// 0x0000000142CA1FE0
void* sub_0000000142CA1FE0(Object_142CA1FE0* pArg1, Object_142CA1FE0_1* pArg2)
{
    Inner_1404B0A80(&pArg1->n00, &pArg2->n00);
    sub_0000000142CA1590(&pArg1->n58, &pArg2->n58);
    sub_0000000142CA15D0(&pArg1->n5B0, &pArg2->n5B0);
    sub_0000000142CA15D0(&pArg1->n5D8, &pArg2->n5D8);
    return pArg1;
}
