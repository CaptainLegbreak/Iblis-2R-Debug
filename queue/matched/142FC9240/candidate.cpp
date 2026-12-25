// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_142FC9240;
struct Object_142FC9240
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
};

void sub_0000000142FCF2F0(void*, int);   // 0x0000000142FCF2F0

// 0x0000000142FC9240
void sub_0000000142FC9240(Object_142FC9240* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142FC9240*)(&pArg1->n140))
    {
        sub_0000000142FCF2F0(pArg1, 0);
    }
}
