// The code of 0x000000014037F5E0 with other addresses and constants; the names are placeholders.
struct Object_14037F700;
struct Object_14037F700
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void sub_000000014038CD20(void*, int);   // 0x000000014038CD20

// 0x000000014037F700
void sub_000000014037F700(Object_14037F700* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F700*)(&pArg1->nD0))
    {
        sub_000000014038CD20(pArg1, 0);
    }
}
