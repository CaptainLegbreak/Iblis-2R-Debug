// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F87790;
struct Object_143D0BE70;
struct Object_143D0BE70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
    unsigned char n109;                 // 0x109
    char _unk0x10A[0x2];
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};

void sub_0000000140F87790(Object_140F87790*);   // 0x0000000140F87790

// 0x0000000143D0BE70
void sub_0000000143D0BE70(Object_143D0BE70* pArg1)
{
    sub_0000000140F87790((Object_140F87790*)(&pArg1->n00));
    pArg1->n109 = 0;
    pArg1->n10C = 0;
    pArg1->n110 = 0;
    pArg1->n108 = 0;
}
