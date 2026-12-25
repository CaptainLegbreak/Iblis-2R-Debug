// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AD26B0;
struct Object_144AD26B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x2F];
    unsigned char nB0;                  // 0xB0
};

void sub_0000000144AD25F0(void*);   // 0x0000000144AD25F0
void sub_0000000144AD2610(void*);   // 0x0000000144AD2610
void sub_0000000144E27D30(void*);   // 0x0000000144E27D30
void sub_0000000144E29B60(void*);   // 0x0000000144E29B60

// 0x0000000144AD26B0
void sub_0000000144AD26B0(Object_144AD26B0* pArg1)
{
    sub_0000000144E29B60(&pArg1->nB0);
    sub_0000000144AD25F0(&pArg1->n80);
    sub_0000000144AD2610(&pArg1->n60);
    sub_0000000144E27D30(&pArg1->n00);
}
