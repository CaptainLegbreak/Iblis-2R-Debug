// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F59C0;
struct Object_1419F59C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                  // 0x88
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_00000001419F7950(void*);   // 0x00000001419F7950
void sub_00000001419F7A00(void*);   // 0x00000001419F7A00
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x00000001419F59C0
void sub_00000001419F59C0(Object_1419F59C0* pArg1)
{
    sub_000000014378F680(&pArg1->n88);
    sub_00000001419F7950(&pArg1->n58);
    sub_0000000140366F40(&pArg1->n40);
    sub_00000001419F7A00(&pArg1->n20);
    sub_00000001419F7A00(&pArg1->n00);
}
