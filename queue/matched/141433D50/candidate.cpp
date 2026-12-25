// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141433D50;
struct Object_141433D50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};

void sub_0000000141433CB0(void*);   // 0x0000000141433CB0
void sub_0000000141433CE0(void*);   // 0x0000000141433CE0
void sub_0000000141433D00(void*);   // 0x0000000141433D00

// 0x0000000141433D50
void sub_0000000141433D50(Object_141433D50* pArg1)
{
    sub_0000000141433CB0(&pArg1->n48);
    sub_0000000141433CB0(&pArg1->n38);
    sub_0000000141433D00(&pArg1->n20);
    sub_0000000141433CE0(&pArg1->n08);
}
