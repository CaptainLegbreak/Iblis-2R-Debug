// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B090;
struct Object_14373B090
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};

void sub_000000014372FEC0(void*, int);   // 0x000000014372FEC0
void sub_000000014373BA10(void*);   // 0x000000014373BA10

// 0x000000014373B090
void sub_000000014373B090(Object_14373B090* pArg1)
{
    sub_000000014373BA10(&pArg1->n00);
    sub_000000014372FEC0(&pArg1->n10, 0);
    pArg1->n20 = 0;
    pArg1->p18 = 0;
}
