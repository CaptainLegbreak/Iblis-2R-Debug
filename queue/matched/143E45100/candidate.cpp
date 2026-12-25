// The code of 0x0000000143E45470 with other addresses and constants; the names are placeholders.
struct Object_14035CC50;
struct Object_143E45100;
struct Object_143E45100
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x247];
    void* p250;                              // 0x250
    void* p258;                              // 0x258
    unsigned char n260;                      // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                      // 0x268
};

extern char g_000000014899B520[];   // 0x000000014899B520
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void sub_000000014035CC50(Object_14035CC50*);   // 0x000000014035CC50
void sub_0000000143E47D10(void*);   // 0x0000000143E47D10
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E45100
void* sub_0000000143E45100(Object_143E45100* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B520;
    sub_0000000143E47D10(&pArg1->n08);
    pArg1->p250 = 0;
    pArg1->p258 = 0;
    Second_1403AACE0(&pArg1->n260);
    pArg1->n268 = 0;
    sub_000000014035CC50((Object_14035CC50*)pArg1);
    return pArg1;
}
