// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_141067F30;
struct Object_141067F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000141066C60(Buffer&);   // 0x0000000141066C60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140679190(void*);   // 0x0000000140679190

// 0x0000000141067F30
void sub_0000000141067F30(Object_141067F30* pArg1)
{
    sub_0000000141066C60(*(Buffer*)(&pArg1->nC8));
    FreeBuffer(*(Buffer*)(&pArg1->n10));
    sub_0000000140679190(&pArg1->n00);
}
