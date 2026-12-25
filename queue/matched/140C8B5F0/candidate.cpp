// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8B5F0;
struct Object_140C8B5F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140C8B3A0(void*);   // 0x0000000140C8B3A0

// 0x0000000140C8B5F0
void* sub_0000000140C8B5F0(Object_140C8B5F0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140C8B3A0(&pArg1->n08);
    InlineString16(&pArg1->n20);
    InlineString16(&pArg1->n48);
    InlineString16(&pArg1->n70);
    return pArg1;
}
