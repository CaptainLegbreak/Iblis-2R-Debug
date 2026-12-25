// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B6E2E0;
struct Object_142B6E2E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_0000000142B6E100(void*);   // 0x0000000142B6E100

// 0x0000000142B6E2E0
void* sub_0000000142B6E2E0(Object_142B6E2E0* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    sub_0000000140385710(&pArg1->n58);
    sub_0000000142B6E100(&pArg1->n70);
    pArg1->n90 = 0;
    pArg1->n91 = 0;
    return pArg1;
}
