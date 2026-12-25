// The code of 0x0000000143E466A0 with other addresses and constants; the names are placeholders.
struct Object_143E46AB0;
struct Object_143E46AB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
};

extern char g_000000014899AFF8[];   // 0x000000014899AFF8
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void sub_0000000143E48430(void*);   // 0x0000000143E48430
void sub_0000000143E48D80(void*);   // 0x0000000143E48D80
void sub_000000014035CE10(void*);   // 0x000000014035CE10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143E46AB0
void* sub_0000000143E46AB0(Object_143E46AB0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899AFF8;
    sub_0000000143E48430(&pArg1->n08);
    pArg1->p1A0 = 0;
    pArg1->p1A8 = 0;
    Second_1403AACE0(&pArg1->n1B0);
    pArg1->n1B8 = 0;
    sub_000000014035CE10(pArg1);
    return pArg1;
}
