// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1419706B0;
struct Object_1419706B0
{
    char _unk0x00[0x158];
    unsigned char n158;                  // 0x158
};

void* sub_00000001419726F0(void*, unsigned int);   // 0x00000001419726F0

// 0x00000001419706B0
void sub_00000001419706B0(Object_1419706B0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1419706B0*)(&pArg1->n158))
    {
        sub_00000001419726F0(pArg1, 0);
    }
}
