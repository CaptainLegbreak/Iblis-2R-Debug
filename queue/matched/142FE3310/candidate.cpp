// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_142FE3310;
struct Object_142FE3310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x5F];
    unsigned char n78;                      // 0x78
};

void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_0000000142DE2500(void*);   // 0x0000000142DE2500

// 0x0000000142FE3310
void sub_0000000142FE3310(Object_142FE3310* pArg1)
{
    sub_0000000142DE2500(&pArg1->n78);
    sub_0000000140572060(&pArg1->n18);
    sub_0000000141066900(&pArg1->n08);
}
