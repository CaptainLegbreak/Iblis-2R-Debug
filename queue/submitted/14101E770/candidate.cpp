// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_14101E770;
struct Object_14101E770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7B0D7];
    unsigned char n7B0D8;                      // 0x7B0D8
    char _unk0x7B0D9[0x2F0F];
    unsigned char n7DFE8;                     // 0x7DFE8
    char _unk0x7DFE9[0x12F];
    unsigned char n7E118;                     // 0x7E118
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001405D9850(void*);   // 0x00000001405D9850
void sub_000000014101DEA0(void*);   // 0x000000014101DEA0
void sub_00000001405723A0(void*);   // 0x00000001405723A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014101E770
void sub_000000014101E770(Object_14101E770* pArg1)
{
    sub_000000014033AB80(&pArg1->n7E118);
    sub_00000001405723A0(&pArg1->n7DFE8);
    sub_00000001405D9850(&pArg1->n7B0D8);
    sub_000000014101DEA0(&pArg1->n00);
}
