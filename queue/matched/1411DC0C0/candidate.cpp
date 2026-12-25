// The code of 0x0000000140F09C50 with other addresses and constants; the names are placeholders.
struct Object_1411DC0C0;
struct Object_1411DC0C0
{
    char _unk0x00[0x118];
    unsigned char n118;                  // 0x118
};

void* sub_00000001413AA980(void*, unsigned int);   // 0x00000001413AA980

// 0x00000001411DC0C0
void sub_00000001411DC0C0(Object_1411DC0C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1411DC0C0*)(&pArg1->n118))
    {
        sub_00000001413AA980(pArg1, 0);
    }
}
