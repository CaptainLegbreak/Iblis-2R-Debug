// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457BE440;
struct Object_1457BE440
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xA7];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                  // 0xF0
};

void sub_0000000145157980(void*);   // 0x0000000145157980
void sub_000000014577EE80(void*);   // 0x000000014577EE80
void sub_0000000145785BD0(void*);   // 0x0000000145785BD0
void sub_00000001457BE0A0(void*);   // 0x00000001457BE0A0
void sub_00000001457BE3A0(void*);   // 0x00000001457BE3A0

// 0x00000001457BE440
void sub_00000001457BE440(Object_1457BE440* pArg1)
{
    sub_0000000145157980(&pArg1->nF0);
    sub_00000001457BE3A0(&pArg1->nE0);
    sub_00000001457BE0A0(&pArg1->nD0);
    sub_000000014577EE80(&pArg1->n28);
    sub_0000000145785BD0(&pArg1->n18);
}
