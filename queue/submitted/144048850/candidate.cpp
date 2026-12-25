// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144048850;
struct Object_144048850
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x18];
    unsigned char n44;                  // 0x44
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000144047CB0(void*);   // 0x0000000144047CB0

// 0x0000000144048850
void* sub_0000000144048850(Object_144048850* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = -1;
    sub_0000000144047CB0(&pArg1->n44);
    return pArg1;
}
