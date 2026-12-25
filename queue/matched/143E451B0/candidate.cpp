// The code of 0x0000000143E45470 with other addresses and constants; the names are placeholders.
struct Object_14035CC90;
struct Object_143E451B0;
struct Object_143E451B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x297];
    void* p2A0;                              // 0x2A0
    void* p2A8;                              // 0x2A8
    unsigned char n2B0;                      // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                      // 0x2B8
};

extern char g_000000014899B4F8[];   // 0x000000014899B4F8
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void AddMessage(void*);   // 0x000000014035CC90
void sub_0000000143E47D40(void*);   // 0x0000000143E47D40
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80

// 0x0000000143E451B0
void* sub_0000000143E451B0(Object_143E451B0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B4F8;
    sub_0000000143E47D40(&pArg1->n08);
    pArg1->p2A0 = 0;
    pArg1->p2A8 = 0;
    Second_1403AACE0(&pArg1->n2B0);
    pArg1->n2B8 = 0;
    AddMessage((Object_14035CC90*)pArg1);
    return pArg1;
}
