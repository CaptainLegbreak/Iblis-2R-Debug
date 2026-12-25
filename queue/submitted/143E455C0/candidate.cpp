// The code of 0x0000000143E45520 with other addresses and constants; the names are placeholders.
struct Object_143E455C0;
struct Object_143E455C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

extern char g_000000014899B0C0[];   // 0x000000014899B0C0
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void sub_0000000143E47E60(void*);   // 0x0000000143E47E60
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80
void AddMessage(void*);   // 0x0000000140FA0960

// 0x0000000143E455C0
void* sub_0000000143E455C0(Object_143E455C0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B0C0;
    sub_0000000143E47E60(&pArg1->n08);
    pArg1->pA0 = 0;
    pArg1->pA8 = 0;
    Second_1403AACE0(&pArg1->nB0);
    pArg1->nB8 = 0;
    AddMessage(pArg1);
    return pArg1;
}
