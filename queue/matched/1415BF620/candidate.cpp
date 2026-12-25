// The code of 0x0000000140D97020 with other addresses and constants; the names are placeholders.
struct Object_1415BF620;
struct Object_1415BF620_1;
struct Object_1415BF620_2;
struct Object_1415BF620
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1415BF620_1
{
    int n00;                            // 0x00
};
struct Object_1415BF620_2
{
    int _unk0x00[5];
};


// 0x00000001415BF620
void* sub_00000001415BF620(Object_1415BF620* pArg1, Object_1415BF620_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    *(Object_1415BF620_2*)(&pArg1->n04) = *(Object_1415BF620_2*)pArg3;
    return pArg1;
}
