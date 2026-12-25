// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_142F09AA0;
struct Object_142F09AA0
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};

void sub_0000000142F110B0(void*, int);   // 0x0000000142F110B0

// 0x0000000142F09AA0
void sub_0000000142F09AA0(Object_142F09AA0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142F09AA0*)(&pArg1->n120))
    {
        sub_0000000142F110B0(pArg1, 0);
    }
}
