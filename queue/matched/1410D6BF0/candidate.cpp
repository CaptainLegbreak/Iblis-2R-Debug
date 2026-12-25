// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1410D6BF0;
struct Object_1410D6BF0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_0000000141118360(void*, unsigned int);   // 0x0000000141118360

// 0x00000001410D6BF0
void sub_00000001410D6BF0(Object_1410D6BF0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410D6BF0*)(&pArg1->nC0))
    {
        sub_0000000141118360(pArg1, 0);
    }
}
