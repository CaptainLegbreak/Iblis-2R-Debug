// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_140351520;
struct Object_140351520
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_000000014035AAA0(void*, int);   // 0x000000014035AAA0

// 0x0000000140351520
void sub_0000000140351520(Object_140351520* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351520*)(&pArg1->n48))
    {
        sub_000000014035AAA0(pArg1, 0);
    }
}
