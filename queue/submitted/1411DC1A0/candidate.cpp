// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1411DC1A0;
struct Object_1411DC1A0
{
    char _unk0x00[0x418];
    unsigned char n418;                  // 0x418
};

void* sub_00000001413AACF0(void*, unsigned int);   // 0x00000001413AACF0

// 0x00000001411DC1A0
void sub_00000001411DC1A0(Object_1411DC1A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1411DC1A0*)(&pArg1->n418))
    {
        sub_00000001413AACF0(pArg1, 0);
    }
}
