// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDDB40;
struct Object_142DDDB40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x97];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x37];
    unsigned char n260;                 // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x17];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x7];
    void* p290;                         // 0x290
};

void sub_0000000142DD5670(void*);   // 0x0000000142DD5670
void sub_0000000142DDC170(void*);   // 0x0000000142DDC170
void sub_0000000142DDC1B0(void*);   // 0x0000000142DDC1B0
void sub_0000000142DDC220(void*);   // 0x0000000142DDC220
void sub_0000000142DDC2D0(void*);   // 0x0000000142DDC2D0
void sub_0000000142DDC330(void*);   // 0x0000000142DDC330

// 0x0000000142DDDB40
void* sub_0000000142DDDB40(Object_142DDDB40* pArg1)
{
    sub_0000000142DD5670(&pArg1->n00);
    sub_0000000142DDC1B0(&pArg1->n10);
    sub_0000000142DDC220(&pArg1->n190);
    sub_0000000142DDC2D0(&pArg1->n228);
    sub_0000000142DDC330(&pArg1->n260);
    sub_0000000142DDC170(&pArg1->n270);
    pArg1->n288 = 0;
    pArg1->p290 = 0;
    return pArg1;
}
