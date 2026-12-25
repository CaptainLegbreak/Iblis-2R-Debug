// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140645360;
struct Object_140645360
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001406452E0(void*);   // 0x00000001406452E0

// 0x0000000140645360
void* sub_0000000140645360(Object_140645360* pArg1)
{
    sub_00000001406452E0(&pArg1->n00);
    InlineString16(&pArg1->n20);
    pArg1->n48 = 0;
    return pArg1;
}
