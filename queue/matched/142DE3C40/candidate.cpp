// The code of 0x0000000142D3A7C0 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_142DE31A0;
struct Object_142DE3C40;
struct Object_142DE3C40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x97];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x37];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
};

void sub_0000000142DE3150(Buffer&);   // 0x0000000142DE3150
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DE30D0(Buffer&);   // 0x0000000142DE30D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DE30A0(Buffer&);   // 0x0000000142DE30A0
void sub_0000000142DDE3C0(Buffer&);   // 0x0000000142DDE3C0
void sub_0000000142DE31A0(Object_142DE31A0*);   // 0x0000000142DE31A0
void sub_0000000142DE3070(void*);   // 0x0000000142DE3070

// 0x0000000142DE3C40
void sub_0000000142DE3C40(Object_142DE3C40* pArg1)
{
    sub_0000000142DE3070(&pArg1->n270);
    sub_0000000142DE31A0((Object_142DE31A0*)(&pArg1->n260));
    sub_0000000142DE3150(*(Buffer*)(&pArg1->n228));
    sub_0000000142DE30D0(*(Buffer*)(&pArg1->n190));
    sub_0000000142DE30A0(*(Buffer*)(&pArg1->n10));
    sub_0000000142DDE3C0(*(Buffer*)(&pArg1->n00));
}
