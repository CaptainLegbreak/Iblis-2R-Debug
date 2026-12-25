// The code of 0x0000000140CFC260 with other addresses and constants; the names are placeholders.
struct Object_1411E6910;
struct Object_1411E6910
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_00000001411A17F0(void*, void*);   // 0x00000001411A17F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001411E6910
bool sub_00000001411E6910(Object_1411E6910* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1411E6910*)(&pArg1->n08))
    {
        if (sub_00000001411A17F0(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
