// The code of 0x0000000140F09C50 with other addresses and constants; the names are placeholders.
struct Object_141015B00;
struct Object_141015B00
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                  // 0x1C0
};

void sub_0000000141023780(void*, int);   // 0x0000000141023780

// 0x0000000141015B00
void sub_0000000141015B00(Object_141015B00* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141015B00*)(&pArg1->n1C0))
    {
        sub_0000000141023780(pArg1, 0);
    }
}
