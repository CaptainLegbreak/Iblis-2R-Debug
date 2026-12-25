// The code of 0x0000000143E45470 with other addresses and constants; the names are placeholders.
struct Object_14038EDE0;
struct Object_143E45050;
struct Object_143E45050
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

extern char g_000000014899B110[];   // 0x000000014899B110
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void AddMessage(void*);   // 0x000000014038EDE0
void sub_0000000143E47CE0(void*);   // 0x0000000143E47CE0
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E45050
void* sub_0000000143E45050(Object_143E45050* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B110;
    sub_0000000143E47CE0(&pArg1->n08);
    pArg1->p88 = 0;
    pArg1->p90 = 0;
    Second_1403AACE0(&pArg1->n98);
    pArg1->nA0 = 0;
    AddMessage((Object_14038EDE0*)pArg1);
    return pArg1;
}
