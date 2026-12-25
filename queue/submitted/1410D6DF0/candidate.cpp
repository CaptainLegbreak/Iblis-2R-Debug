// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1410D6DF0;
struct Object_1410D6DF0
{
    char _unk0x00[0x100];
    unsigned char n100;                  // 0x100
};

void* sub_0000000141118F40(void*, unsigned int);   // 0x0000000141118F40

// 0x00000001410D6DF0
void sub_00000001410D6DF0(Object_1410D6DF0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410D6DF0*)(&pArg1->n100))
    {
        sub_0000000141118F40(pArg1, 0);
    }
}
