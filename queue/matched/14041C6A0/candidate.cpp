// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041C6A0;
struct Object_14041C6A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};

void sub_000000014041C640(void*);   // 0x000000014041C640

// 0x000000014041C6A0
void sub_000000014041C6A0(Object_14041C6A0* pArg1)
{
    sub_000000014041C640(&pArg1->n68);
    sub_000000014041C640(&pArg1->n50);
    sub_000000014041C640(&pArg1->n38);
    sub_000000014041C640(&pArg1->n20);
}
