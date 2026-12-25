// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B150;
struct Object_14373B150
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};

void sub_000000014372FF60(void*);   // 0x000000014372FF60
void sub_000000014373BA10(void*);   // 0x000000014373BA10

// 0x000000014373B150
void sub_000000014373B150(Object_14373B150* pArg1)
{
    sub_000000014373BA10(&pArg1->n00);
    sub_000000014372FF60(&pArg1->n10);
    pArg1->p18 = 0;
}
