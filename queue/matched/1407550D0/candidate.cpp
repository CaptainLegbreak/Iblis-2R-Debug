// The code of 0x0000000142B3F270 with other addresses and constants; the names are placeholders.
struct Object_1407550D0;
struct Object_1407550D0
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x9D1[0x13F];
    unsigned char n2B0;                 // 0x2B0
};

float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140755060(void*);   // 0x0000000140755060

// 0x00000001407550D0
void sub_00000001407550D0(Object_1407550D0* pArg1)
{
    sub_0000000140755060(&pArg1->n2B0);
    sub_0000000140356B90(&pArg1->n170);
    sub_00000001415B5CC0(pArg1);
}
