// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B18E50;
struct Object_144B18E50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000144B190B0(void*);   // 0x0000000144B190B0

// 0x0000000144B18E50
void* sub_0000000144B18E50(Object_144B18E50* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    sub_0000000144B190B0(&pArg1->n30);
    return pArg1;
}
