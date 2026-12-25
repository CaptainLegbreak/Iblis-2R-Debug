// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C9B660;
struct Object_142C9F220;
struct Object_142C9F940;
struct Object_142CA0D30;
struct Object_142CA0C60;
struct Object_142CA0C60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                 // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                // 0x1380
    char _unk0x1381[0xDBF];
    unsigned char n2140;                // 0x2140
};

void sub_0000000142C9B660(Object_142C9B660*);   // 0x0000000142C9B660
void sub_0000000142C9F220(Object_142C9F220*);   // 0x0000000142C9F220
void sub_0000000142C9F920(void*);   // 0x0000000142C9F920
void sub_0000000142C9F940(Object_142C9F940*);   // 0x0000000142C9F940
void sub_0000000142CA0D30(Object_142CA0D30*);   // 0x0000000142CA0D30

// 0x0000000142CA0C60
void sub_0000000142CA0C60(Object_142CA0C60* pArg1)
{
    sub_0000000142C9B660((Object_142C9B660*)(&pArg1->n2140));
    sub_0000000142C9F940((Object_142C9F940*)(&pArg1->n1380));
    sub_0000000142CA0D30((Object_142CA0D30*)(&pArg1->n570));
    sub_0000000142C9F920(&pArg1->n290);
    sub_0000000142C9F220((Object_142C9F220*)(&pArg1->n00));
}
