// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B6FC0;
struct Object_143E462C0;
struct Object_143E462C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x157];
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    unsigned char n170;                 // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                 // 0x178
};

extern char g_000000014899B340[];   // 0x000000014899B340
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001404B6FC0(Object_1404B6FC0*);   // 0x00000001404B6FC0
void sub_0000000143E481F0(void*);   // 0x0000000143E481F0
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E462C0
void* sub_0000000143E462C0(Object_143E462C0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B340;
    sub_0000000143E481F0(&pArg1->n08);
    pArg1->p160 = 0;
    pArg1->p168 = 0;
    sub_000000014033A4F0(&pArg1->n170);
    pArg1->n178 = 0;
    sub_00000001404B6FC0((Object_1404B6FC0*)pArg1);
    return pArg1;
}
