// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D85F0;
struct Object_1457D85F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
};

float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void sub_00000001457D8CF0(void*);   // 0x00000001457D8CF0
void sub_00000001457D8E30(void*);   // 0x00000001457D8E30

// 0x00000001457D85F0
void sub_00000001457D85F0(Object_1457D85F0* pArg1)
{
    sub_00000001457D8CF0(&pArg1->n90);
    sub_0000000145157EA0(&pArg1->n08);
    sub_00000001457D8E30(pArg1);
}
