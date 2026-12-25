// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_1415A0A70;
struct Object_1415A0A70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x11B];
    unsigned char n184;                      // 0x184
};

void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140678E30(void*);   // 0x0000000140678E30
float sub_0000000140386330(void*);   // 0x0000000140386330

// 0x00000001415A0A70
void sub_00000001415A0A70(Object_1415A0A70* pArg1)
{
    sub_0000000140678E30(&pArg1->n184);
    sub_0000000140386330(&pArg1->n68);
    sub_0000000140572060(&pArg1->n10);
}
