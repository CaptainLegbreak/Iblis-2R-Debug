// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074BA00;
struct Object_14074BA00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_000000014074B9C0(void*);   // 0x000000014074B9C0

// 0x000000014074BA00
void sub_000000014074BA00(Object_14074BA00* pArg1)
{
    sub_000000014074B9C0(&pArg1->n28);
    sub_00000001404B6510(&pArg1->n18);
    sub_00000001404B6510(&pArg1->n08);
    sub_0000000140446210(&pArg1->n00);
}
