// The code of 0x000000014037F5E0 with other addresses and constants; the names are placeholders.
struct Object_14037F520;
struct Object_14037F520
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void sub_000000014038C280(void*, int);   // 0x000000014038C280

// 0x000000014037F520
void sub_000000014037F520(Object_14037F520* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F520*)(&pArg1->n68))
    {
        sub_000000014038C280(pArg1, 0);
    }
}
