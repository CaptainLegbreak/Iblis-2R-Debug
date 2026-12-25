// The code of 0x000000014037F9C0 with other addresses and constants; the names are placeholders.
struct Object_14037F8C0;
struct Object_14037F8C0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_000000014038CE60(void*, int);   // 0x000000014038CE60

// 0x000000014037F8C0
void sub_000000014037F8C0(Object_14037F8C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F8C0*)(&pArg1->n78))
    {
        sub_000000014038CE60(pArg1, 0);
    }
}
