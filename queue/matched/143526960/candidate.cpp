// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_143526960;
struct Object_143526960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x207];
    unsigned char n228;                      // 0x228
};

void sub_00000001435269B0(Buffer&);   // 0x00000001435269B0
void sub_00000001435268F0(Buffer&);   // 0x00000001435268F0
void sub_0000000143526930(void*);   // 0x0000000143526930

// 0x0000000143526960
void sub_0000000143526960(Object_143526960* pArg1)
{
    sub_00000001435268F0(*(Buffer*)(&pArg1->n228));
    sub_00000001435269B0(*(Buffer*)(&pArg1->n20));
    sub_0000000143526930(&pArg1->n00);
}
