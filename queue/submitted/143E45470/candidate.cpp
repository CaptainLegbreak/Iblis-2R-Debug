// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA0920;
struct Object_143E45470;
struct Object_143E45470
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
};

extern char g_000000014899B070[];   // 0x000000014899B070
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000140FA0920(Object_140FA0920*);   // 0x0000000140FA0920
void sub_0000000143E47E00(void*);   // 0x0000000143E47E00
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E45470
void* sub_0000000143E45470(Object_143E45470* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B070;
    sub_0000000143E47E00(&pArg1->n08);
    pArg1->p90 = 0;
    pArg1->p98 = 0;
    sub_000000014033A4F0(&pArg1->nA0);
    pArg1->nA8 = 0;
    sub_0000000140FA0920((Object_140FA0920*)pArg1);
    return pArg1;
}
