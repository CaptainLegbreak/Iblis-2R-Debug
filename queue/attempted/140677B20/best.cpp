// The code of 0x0000000142D67BD0 with other addresses and constants; the names are placeholders.
struct Object_140677B20;
struct Object_140677B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void sub_0000000140676210(void*);   // 0x0000000140676210
void sub_0000000140677970(void*);   // 0x0000000140677970

// 0x0000000140677B20
void* sub_0000000140677B20(Object_140677B20* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140676210(&pArg1->n08);
    sub_0000000140677970(&pArg1->n20);
    return pArg1;
}
