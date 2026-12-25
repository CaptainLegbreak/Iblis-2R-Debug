// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FB7300;
struct Object_144FB7300
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    int n90;                            // 0x90
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000144FBA7A0(void*);   // 0x0000000144FBA7A0
void sub_0000000144FBA800(void*);   // 0x0000000144FBA800

// 0x0000000144FB7300
void sub_0000000144FB7300(Object_144FB7300* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001403965F0(&pArg1->n08);
    sub_0000000144FBA7A0(&pArg1->n60);
    sub_0000000144FBA800(&pArg1->n78);
    pArg1->n90 = 0;
}
