// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_1430B8D70;
struct Object_1430B8D70
{
    char _unk0x00[0x200];
    unsigned char n200;                 // 0x200
};

void sub_00000001430BACA0(void*, int);   // 0x00000001430BACA0

// 0x00000001430B8D70
void sub_00000001430B8D70(Object_1430B8D70* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1430B8D70*)(&pArg1->n200))
    {
        sub_00000001430BACA0(pArg1, 0);
    }
}
