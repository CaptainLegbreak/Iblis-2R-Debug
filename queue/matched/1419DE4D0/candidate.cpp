// The code of 0x0000000141586E30 with other addresses and constants; the names are placeholders.
struct Object_1419DE4D0;
struct Object_1419DE4D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_00000001419DF950(void*, void*);   // 0x00000001419DF950

// 0x00000001419DE4D0
void* sub_00000001419DE4D0(Object_1419DE4D0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1419DE4D0*)(&pArg1->n08))
    {
        if (sub_00000001419DF950(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
