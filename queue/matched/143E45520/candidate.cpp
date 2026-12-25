// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E45520;
struct Object_143E45520
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};

extern char g_000000014899B098[];   // 0x000000014899B098
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000143E47E30(void*);   // 0x0000000143E47E30
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80
void sub_0000000143E6EFD0(void*);   // 0x0000000143E6EFD0

// 0x0000000143E45520
void* sub_0000000143E45520(Object_143E45520* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B098;
    sub_0000000143E47E30(&pArg1->n08);
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    sub_000000014033A4F0(&pArg1->n70);
    pArg1->n78 = 0;
    sub_0000000143E6EFD0(pArg1);
    return pArg1;
}
