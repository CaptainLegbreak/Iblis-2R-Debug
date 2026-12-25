// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_142DE1490;
struct Object_142DE1490
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
};

void sub_0000000142DE1D70(Buffer&);   // 0x0000000142DE1D70
void sub_0000000141AA03C0(Buffer&);   // 0x0000000141AA03C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014470F5F0(void*);   // 0x000000014470F5F0

// 0x0000000142DE1490
void sub_0000000142DE1490(Object_142DE1490* pArg1)
{
    sub_0000000141AA03C0(*(Buffer*)(&pArg1->n78));
    sub_0000000142DE1D70(*(Buffer*)(&pArg1->n60));
    sub_000000014470F5F0(&pArg1->n00);
}
