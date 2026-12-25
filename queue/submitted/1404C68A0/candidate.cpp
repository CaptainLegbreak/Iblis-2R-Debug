// The code of 0x00000001404AA200 with other addresses and constants; the names are placeholders.
struct Object_1404C68A0;
struct Object_1404C68A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_00000001404C9C50(void*, int);   // 0x00000001404C9C50

// 0x00000001404C68A0
void sub_00000001404C68A0(Object_1404C68A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404C68A0*)(&pArg1->n18))
    {
        sub_00000001404C9C50(pArg1, 0);
    }
}
