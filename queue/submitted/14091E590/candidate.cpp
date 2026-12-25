// The code of 0x000000014074BA00 with other addresses and constants; the names are placeholders.
struct Object_14091E590;
struct Object_14091E590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
};

void sub_000000014091E560(void*);   // 0x000000014091E560
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void sub_000000014091E510(void*);   // 0x000000014091E510
void sub_000000014091E490(void*);   // 0x000000014091E490

// 0x000000014091E590
void sub_000000014091E590(Object_14091E590* pArg1)
{
    sub_000000014091E490(&pArg1->nD8);
    sub_00000001403871D0(&pArg1->nC0);
    sub_000000014091E510(&pArg1->nA8);
    sub_000000014091E560(&pArg1->n00);
}
