// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143D6AC10;
struct Object_143D6AC10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0

// 0x0000000143D6AC10
void* sub_0000000143D6AC10(Object_143D6AC10* pArg1)
{
    InlineString16(&pArg1->n08);
    sub_0000000144B95CF0(&pArg1->n30);
    sub_0000000140385960((Object_140385960*)(&pArg1->n58));
    return pArg1;
}
