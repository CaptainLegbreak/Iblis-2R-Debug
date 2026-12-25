// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_14159E7E0;
struct Object_14159E7E0
{
    char _unk0x00[0x438];
    unsigned char n438;                  // 0x438
};

void* sub_00000001415A1DA0(void*, unsigned int);   // 0x00000001415A1DA0

// 0x000000014159E7E0
void sub_000000014159E7E0(Object_14159E7E0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14159E7E0*)(&pArg1->n438))
    {
        sub_00000001415A1DA0(pArg1, 0);
    }
}
