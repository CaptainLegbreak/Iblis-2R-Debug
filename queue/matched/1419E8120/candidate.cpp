// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E8120;
struct Object_1419E8120
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001419E7FC0(void*);   // 0x00000001419E7FC0
void sub_00000001419E8010(void*);   // 0x00000001419E8010

// 0x00000001419E8120
void* sub_00000001419E8120(Object_1419E8120* pArg1)
{
    sub_00000001419E7FC0(&pArg1->n00);
    sub_00000001419E8010(&pArg1->n20);
    InlineString16(&pArg1->n38);
    pArg1->n60 = 0;
    InlineString16(&pArg1->n68);
    pArg1->n90 = 0;
    return pArg1;
}
