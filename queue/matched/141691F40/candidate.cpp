// The code of 0x00000001419F7A20 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_141691F40;
struct Object_141691F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A0760(void*);   // 0x00000001415A0760

// 0x0000000141691F40
void sub_0000000141691F40(Object_141691F40* pArg1)
{
    sub_0000000140F824A0(&pArg1->n88);
    sub_00000001415A0760(&pArg1->n28);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
