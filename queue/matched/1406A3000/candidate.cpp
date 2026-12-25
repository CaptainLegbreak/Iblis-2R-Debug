// The code of 0x0000000140503870 with other addresses and constants; the names are placeholders.
struct Object_1406A38F0;
struct Object_1406A3000;
struct Object_1406A3000
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};

void sub_00000001406A38F0(void*, void*);   // 0x00000001406A38F0

// 0x00000001406A3000
void* sub_00000001406A3000(void* pArg1, Object_1406A3000* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1406A3000*)(&pArg2->n8C))
    {
        sub_00000001406A38F0(&nArg4, (Object_1406A38F0*)pArg2);
    }
    return pArg1;
}
