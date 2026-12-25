// The code of 0x0000000140A14910 with other addresses and constants; the names are placeholders.
struct Object_140A14A50;
struct Object_140A14A50
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};

void* sub_0000000140A1FE10(void*, unsigned int);   // 0x0000000140A1FE10

// 0x0000000140A14A50
void sub_0000000140A14A50(Object_140A14A50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14A50*)(&pArg1->n298))
    {
        sub_0000000140A1FE10(pArg1, 0);
    }
}
