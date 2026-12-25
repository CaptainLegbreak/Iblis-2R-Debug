// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140677970;
struct Object_140677970
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x77];
    unsigned char nF8;                  // 0xF8
};

void sub_0000000140674440(void*);   // 0x0000000140674440
void sub_0000000140674580(void*);   // 0x0000000140674580
void sub_0000000140674ED0(void*);   // 0x0000000140674ED0

// 0x0000000140677970
void* sub_0000000140677970(Object_140677970* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140674580(&pArg1->n08);
    sub_0000000140674440(&pArg1->n80);
    sub_0000000140674ED0(&pArg1->nF8);
    return pArg1;
}
