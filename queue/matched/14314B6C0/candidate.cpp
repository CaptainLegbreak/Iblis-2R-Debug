// The code of 0x0000000140D97020 with other addresses and constants; the names are placeholders.
struct Object_14314B6C0;
struct Object_14314B6C0_1;
struct Object_14314B6C0_2;
struct Object_14314B6C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14314B6C0_1
{
    int n00;                            // 0x00
};
struct Object_14314B6C0_2
{
    int _unk0x00[4];
};


// 0x000000014314B6C0
void* sub_000000014314B6C0(Object_14314B6C0* pArg1, Object_14314B6C0_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    *(Object_14314B6C0_2*)(&pArg1->n04) = *(Object_14314B6C0_2*)pArg3;
    return pArg1;
}
