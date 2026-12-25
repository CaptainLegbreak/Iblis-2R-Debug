// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_143021660;
struct Object_143021660
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000141066900(Buffer&);   // 0x0000000141066900
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410932A0(void*);   // 0x00000001410932A0

// 0x0000000143021660
void sub_0000000143021660(Object_143021660* pArg1)
{
    sub_0000000141066900(*(Buffer*)(&pArg1->n18));
    ReleaseBuffer(*(Buffer*)(&pArg1->n08));
    sub_00000001410932A0(&pArg1->n00);
}
