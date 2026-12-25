// The code of 0x0000000143E45470 with other addresses and constants; the names are placeholders.
struct Object_14162DBB0;
struct Object_143E453C0;
struct Object_143E453C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D7];
    void* p1E0;                              // 0x1E0
    void* p1E8;                              // 0x1E8
    unsigned char n1F0;                      // 0x1F0
    char _unk0x1F1[0x7];
    unsigned char n1F8;                      // 0x1F8
};

extern char g_000000014899AF58[];   // 0x000000014899AF58
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void AddMessage(void*);   // 0x000000014162DBB0
void sub_0000000143E47DD0(void*);   // 0x0000000143E47DD0
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E453C0
void* sub_0000000143E453C0(Object_143E453C0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899AF58;
    sub_0000000143E47DD0(&pArg1->n08);
    pArg1->p1E0 = 0;
    pArg1->p1E8 = 0;
    Second_1403AACE0(&pArg1->n1F0);
    pArg1->n1F8 = 0;
    AddMessage((Object_14162DBB0*)pArg1);
    return pArg1;
}
