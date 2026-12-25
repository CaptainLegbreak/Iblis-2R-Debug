// The code of 0x00000001404C68A0 with other addresses and constants; the names are placeholders.
struct Object_1405023A0;
struct Object_1405023A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000140506A10(void*, int);   // 0x0000000140506A10

// 0x00000001405023A0
void sub_00000001405023A0(Object_1405023A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1405023A0*)(&pArg1->n20))
    {
        sub_0000000140506A10(pArg1, 0);
    }
}
