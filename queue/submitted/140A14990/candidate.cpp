// The code of 0x0000000140A14910 with other addresses and constants; the names are placeholders.
struct Object_140A14990;
struct Object_140A14990
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                 // 0x3E8
};

void* sub_0000000140A1FD70(void*, unsigned int);   // 0x0000000140A1FD70

// 0x0000000140A14990
void sub_0000000140A14990(Object_140A14990* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14990*)(&pArg1->n3E8))
    {
        sub_0000000140A1FD70(pArg1, 0);
    }
}
