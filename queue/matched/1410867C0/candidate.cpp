// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1410867C0;
struct Object_1410867C0
{
    char _unk0x00[0x168];
    unsigned char n168;                  // 0x168
};

void* sub_0000000141096730(void*, unsigned int);   // 0x0000000141096730

// 0x00000001410867C0
void sub_00000001410867C0(Object_1410867C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410867C0*)(&pArg1->n168))
    {
        sub_0000000141096730(pArg1, 0);
    }
}
