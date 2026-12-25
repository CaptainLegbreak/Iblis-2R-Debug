// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143488650;
struct Object_143488650
{
    char _unk0x00[0x8];
    unsigned char a08[192];
    int aC8[64];
    int a1C8[64];
    int a2C8[1];
};

int sub_00000001434893A0(void*, int, int, int);   // 0x00000001434893A0

// 0x0000000143488650
void sub_0000000143488650(Object_143488650* pArg1)
{
    int nLocal1;
    int nLocal3;
    if ((char)sub_00000001434893A0(pArg1, 0xFFFD, pArg1->a2C8[15], pArg1->a2C8[16]))
    {
        nLocal1 = 128;
        for (; nLocal1 < 192; ++nLocal1)
        {
            pArg1->a08[nLocal1] = 1;
        }
        int nLocal2 = 3;
        nLocal1 = 0;
        for (; nLocal1 < 64; ++nLocal1)
        {
            pArg1->aC8[nLocal1] |= nLocal2;
        }
        nLocal2 = 1;
        nLocal1 = 0;
        for (; nLocal1 < 32; ++nLocal1)
        {
            pArg1->a1C8[nLocal1] |= nLocal2;
        }
        nLocal3 = -0x20002001;
        nLocal2 = 0x2000;
        nLocal1 = 32;
        for (; nLocal1 < 64; ++nLocal1)
        {
            pArg1->a1C8[nLocal1] = pArg1->a1C8[nLocal1] & nLocal3 | nLocal2;
        }
        return;
    }
    nLocal3 = -0x20002001;
    nLocal1 = 32;
    for (; nLocal1 < 64; ++nLocal1)
    {
        pArg1->a1C8[nLocal1] &= nLocal3;
    }
}
