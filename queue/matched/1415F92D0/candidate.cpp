// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1415F92D0;
struct Object_1415F92D0
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                  // 0x2E8
};

void* sub_00000001415FA6F0(void*, unsigned int);   // 0x00000001415FA6F0

// 0x00000001415F92D0
void sub_00000001415F92D0(Object_1415F92D0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1415F92D0*)(&pArg1->n2E8))
    {
        sub_00000001415FA6F0(pArg1, 0);
    }
}
