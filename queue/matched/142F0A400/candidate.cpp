// The code of 0x0000000140CFC0C0 with other addresses and constants; the names are placeholders.
struct Object_142F0A400;
struct Object_142F0A400_1;
struct Object_142F0A400
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_142F0A400_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void sub_0000000142F0EB10(void*, void*);   // 0x0000000142F0EB10

// 0x0000000142F0A400
void* sub_0000000142F0A400(Object_142F0A400_1* pArg1, void* pArg2, Object_142F0A400* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142F0A400*)(&pArg3->n28), pArg1 = (Object_142F0A400_1*)(&pArg1->n28))
    {
        sub_0000000142F0EB10(pArg3, pArg1);
    }
    return pArg3;
}
