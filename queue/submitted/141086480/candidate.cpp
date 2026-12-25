// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_141086480;
struct Object_141086480
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                  // 0x2B0
};

void* sub_0000000141096280(void*, unsigned int);   // 0x0000000141096280

// 0x0000000141086480
void sub_0000000141086480(Object_141086480* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141086480*)(&pArg1->n2B0))
    {
        sub_0000000141096280(pArg1, 0);
    }
}
