// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E03F30;
struct Object_143E03F30
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xA17];
    unsigned char nA48;                 // 0xA48
};

void sub_0000000140F822F0(void*);   // 0x0000000140F822F0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void sub_0000000143E03E90(void*);   // 0x0000000143E03E90

// 0x0000000143E03F30
void sub_0000000143E03F30(Object_143E03F30* pArg1)
{
    sub_0000000143CAD270(&pArg1->nA48);
    sub_0000000143E03E90(&pArg1->n30);
    sub_0000000140F822F0(pArg1);
}
