// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_14161F860;
struct Object_14161F860
{
    char _unk0x00[0x14E4];
    unsigned char n14E4;                      // 0x14E4
    char _unk0x14E5[0x1B];
    unsigned char n1500;                      // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                      // 0x2090
};

void sub_00000001415FF2E0(void*);   // 0x00000001415FF2E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140446210(void*);   // 0x0000000140446210
float sub_0000000141602620(void*);   // 0x0000000141602620

// 0x000000014161F860
void sub_000000014161F860(Object_14161F860* pArg1)
{
    sub_00000001415FF2E0(&pArg1->n2090);
    sub_00000001415FF2E0(&pArg1->n1500);
    sub_0000000140446210(&pArg1->n14E4);
    sub_0000000141602620(pArg1);
}
