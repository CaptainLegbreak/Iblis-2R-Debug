// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDC0C0;
struct Object_142DDC0C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    float f20;                          // 0x20
    float f24;                          // 0x24
};

void sub_0000000142519460(void*);   // 0x0000000142519460
void sub_0000000142DDA110(void*);   // 0x0000000142DDA110

// 0x0000000142DDC0C0
void* sub_0000000142DDC0C0(Object_142DDC0C0* pArg1)
{
    sub_0000000142519460(&pArg1->n00);
    sub_0000000142DDA110(&pArg1->n10);
    pArg1->f20 = 1.0f;
    pArg1->f24 = 1.0f;
    return pArg1;
}
