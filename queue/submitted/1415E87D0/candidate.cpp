// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E87D0;
struct Object_1415E87D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x00000001415E87D0
void* sub_00000001415E87D0(Object_1415E87D0* pArg1, int nArg2)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = nArg2;
    return pArg1;
}
