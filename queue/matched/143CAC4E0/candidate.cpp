// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAC4E0;
struct Object_143CAC4E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};

void sub_0000000143CACA40(void*);   // 0x0000000143CACA40
void sub_0000000143CACA90(void*);   // 0x0000000143CACA90
void sub_0000000143CACF20(void*);   // 0x0000000143CACF20
void sub_0000000143CAD810(void*);   // 0x0000000143CAD810
void sub_0000000143CAD870(void*);   // 0x0000000143CAD870

// 0x0000000143CAC4E0
void sub_0000000143CAC4E0(Object_143CAC4E0* pArg1)
{
    sub_0000000143CACA40(&pArg1->n68);
    sub_0000000143CACA90(&pArg1->n50);
    sub_0000000143CAD810(&pArg1->n40);
    sub_0000000143CAD870(&pArg1->n30);
    sub_0000000143CACF20(&pArg1->n08);
}
