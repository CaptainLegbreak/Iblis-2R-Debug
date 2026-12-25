// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_141633780;
struct Object_141633780
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                      // 0x2A0
    char _unk0x2A1[0x11F];
    unsigned char n3C0;                      // 0x3C0
    char _unk0x3C1[0x11F];
    unsigned char n4E0;                      // 0x4E0
};

void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415F1A30(void*);   // 0x00000001415F1A30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141633780
void sub_0000000141633780(Object_141633780* pArg1)
{
    FreeBuffer(&pArg1->n4E0);
    sub_0000000140356B90(&pArg1->n3C0);
    sub_0000000140356B90(&pArg1->n2A0);
    sub_00000001415F1A30(pArg1);
}
