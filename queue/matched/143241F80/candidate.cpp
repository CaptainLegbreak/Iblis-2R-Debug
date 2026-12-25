// The code of 0x0000000143241FE0 with other addresses and constants; the names are placeholders.
struct Object_143241F80;
struct Object_143241F80_1;
struct Object_143241F80_2;
struct Object_143241F80_3;
struct Object_143241F80
{
    void* p00;                          // 0x00
};
struct Object_143241F80_1
{
    char _unk0x00[0xC1];
    unsigned char nC1;                      // 0xC1
    char _unk0xC2[0x3A];
    unsigned char nFC;                     // 0xFC
};
struct Object_143241F80_2
{
    char _unk0x00[0x328];
    Object_143241F80_1* p328;           // 0x328
};
struct Object_143241F80_3
{
    void* p00;                          // 0x00
};


// 0x0000000143241F80
void sub_0000000143241F80(Object_143241F80_2* pArg1, Object_143241F80* pArg2, Object_143241F80_3* pArg3)
{
    do
    {
    } while (false);
    pArg2->p00 = (void*)(unsigned long long)(unsigned int)pArg1->p328->nC1;
    pArg3->p00 = &pArg1->p328->nFC;
}
