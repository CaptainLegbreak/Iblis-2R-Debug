// The code of 0x0000000140CFC260 with other addresses and constants; the names are placeholders.
struct Object_1410DAC50;
struct Object_1410DAC50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

bool sub_0000000141114180(void*, void*);   // 0x0000000141114180
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001410DAC50
bool sub_00000001410DAC50(Object_1410DAC50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410DAC50*)(&pArg1->n38))
    {
        if (sub_0000000141114180(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
