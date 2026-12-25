// The code of 0x0000000141A229C0 with other addresses and constants; the names are placeholders.
struct Object_141A20E00;
struct Object_141A20E00_1;
struct Object_141A20E00
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x2];
    int n34;                                // 0x34
};
struct Object_141A20E00_1
{
    void* _unk0x00[2];
};


// 0x0000000141A20E00
void* sub_0000000141A20E00(Object_141A20E00* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        return 0;
    }
    if (nArg2 >= pArg1->n34)
    {
        return 0;
    }
    return (Object_141A20E00_1*)pArg1->p28 + nArg2;
}
