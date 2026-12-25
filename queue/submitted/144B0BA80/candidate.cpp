// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0BA80;
struct Object_144B0BA80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    int n90;                            // 0x90
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000144B0B850();   // 0x0000000144B0B850

// 0x0000000144B0BA80
void* sub_0000000144B0BA80(Object_144B0BA80* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->p28 = sub_0000000144B0B850();
    pArg1->n30 = 0;
    InlineString16(&pArg1->n38);
    pArg1->n60 = 0;
    InlineString16(&pArg1->n68);
    pArg1->n90 = 0;
    return pArg1;
}
