// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C9F0A0;
struct Object_142C9F0A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x37];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                  // 0xD0
};

void sub_0000000142C9A5E0(void*);   // 0x0000000142C9A5E0
void sub_0000000142C9C870(void*);   // 0x0000000142C9C870
void sub_0000000142C9C890(void*);   // 0x0000000142C9C890
void sub_0000000142C9C8D0(void*);   // 0x0000000142C9C8D0

// 0x0000000142C9F0A0
void sub_0000000142C9F0A0(Object_142C9F0A0* pArg1)
{
    sub_0000000142C9C890(&pArg1->nD0);
    sub_0000000142C9C870(&pArg1->n98);
    sub_0000000142C9C870(&pArg1->n60);
    sub_0000000142C9C8D0(&pArg1->n20);
    sub_0000000142C9A5E0(&pArg1->n00);
}
