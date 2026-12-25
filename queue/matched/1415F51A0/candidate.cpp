// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_1415F51A0;
struct Object_1415F51A0
{
    char _unk0x00[0x558];
    unsigned char n558;                      // 0x558
    char _unk0x559[0x17];
    unsigned char n570;                      // 0x570
    char _unk0x571[0x22F];
    unsigned char n7A0;                      // 0x7A0
};

void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void sub_0000000140744050(void*);   // 0x0000000140744050
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415F5100(void*);   // 0x00000001415F5100
void sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415F51A0
void sub_00000001415F51A0(Object_1415F51A0* pArg1)
{
    sub_00000001415A07D0(&pArg1->n7A0);
    sub_0000000140744050(&pArg1->n570);
    sub_00000001415F5100(&pArg1->n558);
    sub_00000001415E6640(pArg1);
}
