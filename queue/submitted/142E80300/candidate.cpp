// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E80300;
struct Object_142E80300_1;
struct Object_142E80300_2;
struct Object_142E80300
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x3];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_142E80300_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_142E80300_1
{
    char _unk0x00[0x8];
    Object_142E80300_2 a08[1];
};


// 0x0000000142E80300
void sub_0000000142E80300(void* pArg1, Object_142E80300_1* pArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    ((Object_142E80300*)pArg2)[nArg3].n02 = 1;
    pArg2->a08[nArg3].n00 = nArg4;
    ((Object_142E80300*)pArg2)[nArg3].n06 = nArg5;
    ((Object_142E80300*)pArg2)[nArg3].n07 = nArg6;
}
