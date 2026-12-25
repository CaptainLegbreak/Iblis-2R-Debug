// The code of 0x0000000140471D70 with other addresses and constants; the names are placeholders.
struct Object_14041AA70;
struct Object_14041AA70
{
    char _unk0x00[0x10];
    unsigned char n10;                 // 0x10
};

void sub_000000014041DEF0(void*, int);   // 0x000000014041DEF0

// 0x000000014041AA70
void sub_000000014041AA70(Object_14041AA70* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14041AA70*)(&pArg1->n10))
    {
        sub_000000014041DEF0(pArg1, 0);
    }
}
