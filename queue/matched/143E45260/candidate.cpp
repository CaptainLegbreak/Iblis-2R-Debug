// The code of 0x0000000143E45470 with other addresses and constants; the names are placeholders.
struct Object_14035CCD0;
struct Object_143E45260;
struct Object_143E45260
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2E7];
    void* p2F0;                              // 0x2F0
    void* p2F8;                              // 0x2F8
    unsigned char n300;                      // 0x300
    char _unk0x301[0x7];
    unsigned char n308;                      // 0x308
};

extern char g_000000014899B598[];   // 0x000000014899B598
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void AddMessage(void*);   // 0x000000014035CCD0
void sub_0000000143E47D70(void*);   // 0x0000000143E47D70
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E45260
void* sub_0000000143E45260(Object_143E45260* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B598;
    sub_0000000143E47D70(&pArg1->n08);
    pArg1->p2F0 = 0;
    pArg1->p2F8 = 0;
    Second_1403AACE0(&pArg1->n300);
    pArg1->n308 = 0;
    AddMessage((Object_14035CCD0*)pArg1);
    return pArg1;
}
