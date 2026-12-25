// The code of 0x0000000144A46750 with other addresses and constants; the names are placeholders.
struct Object_144A87260;
struct Object_144A87260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2A7];
    unsigned char n2A8;                      // 0x2A8
};

void sub_0000000144A8A2E0(void*);   // 0x0000000144A8A2E0
void sub_0000000144A9A550(void*);   // 0x0000000144A9A550
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140477390(void*);   // 0x0000000140477390

// 0x0000000144A87260
void sub_0000000144A87260(Object_144A87260* pArg1)
{
    sub_0000000144A8A2E0(pArg1);
    sub_0000000140477390(&pArg1->n2A8);
    sub_0000000144A9A550(&pArg1->n00);
}
