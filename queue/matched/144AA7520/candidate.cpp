// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA7520;
struct Object_144AA7520
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};

void sub_0000000144AA7450(void*);   // 0x0000000144AA7450
void sub_0000000144AAA710(void*);   // 0x0000000144AAA710
void sub_0000000144AAA740(void*);   // 0x0000000144AAA740

// 0x0000000144AA7520
void sub_0000000144AA7520(Object_144AA7520* pArg1)
{
    sub_0000000144AA7450(&pArg1->n00);
    sub_0000000144AAA710(&pArg1->n20);
    sub_0000000144AAA740(&pArg1->n40);
}
