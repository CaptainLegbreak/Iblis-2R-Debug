// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000144F09A50(void*, int, int);   // 0x0000000144F09A50

// 0x0000000144F09AB0
unsigned int sub_0000000144F09AB0()
{
    int aLocal2[4];
    sub_0000000144F09A50(aLocal2, 0, 0);
    if ((unsigned int)aLocal2[0] < 1)
    {
        return 16;
    }
    sub_0000000144F09A50(aLocal2, 1, 0);
    unsigned int nLocal1 = ((unsigned int)aLocal2[1] >> 8 & 255) << 3;
    nLocal1 &= 0 - nLocal1;
    if (nLocal1 < 16)
    {
        return 16;
    }
    return nLocal1;
}
