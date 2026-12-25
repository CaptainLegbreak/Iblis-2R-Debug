// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_1416FA090;
struct Object_1416FA090
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                     // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                     // 0x60
};

void sub_00000001416FA310(void*);   // 0x00000001416FA310
void sub_00000001416FA210(void*);   // 0x00000001416FA210
void sub_00000001416FA290(void*);   // 0x00000001416FA290
void sub_0000000140679810(void*);   // 0x0000000140679810

// 0x00000001416FA090
void sub_00000001416FA090(Object_1416FA090* pArg1)
{
    sub_00000001416FA310(&pArg1->n60);
    sub_0000000140679810(&pArg1->n40);
    sub_00000001416FA210(&pArg1->n20);
    sub_00000001416FA290(&pArg1->n00);
}
