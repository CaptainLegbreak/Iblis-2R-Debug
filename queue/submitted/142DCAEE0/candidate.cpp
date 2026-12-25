// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_142DCAEE0;
struct Object_142DCAEE0
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

void* sub_0000000142DEFD30(void*, unsigned int);   // 0x0000000142DEFD30

// 0x0000000142DCAEE0
void sub_0000000142DCAEE0(Object_142DCAEE0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142DCAEE0*)(&pArg1->n7F0))
    {
        sub_0000000142DEFD30(pArg1, 0);
    }
}
