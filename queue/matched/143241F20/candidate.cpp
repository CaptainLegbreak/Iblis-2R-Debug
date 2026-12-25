// The code of 0x0000000143241FE0 with other addresses and constants; the names are placeholders.
struct Object_143241F20;
struct Object_143241F20_1;
struct Object_143241F20_2;
struct Object_143241F20_3;
struct Object_143241F20
{
    void* p00;                          // 0x00
};
struct Object_143241F20_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    unsigned char nC4;                     // 0xC4
};
struct Object_143241F20_2
{
    char _unk0x00[0x328];
    Object_143241F20_1* p328;           // 0x328
};
struct Object_143241F20_3
{
    void* p00;                          // 0x00
};


// 0x0000000143241F20
void sub_0000000143241F20(Object_143241F20_2* pArg1, Object_143241F20* pArg2, Object_143241F20_3* pArg3)
{
    do
    {
    } while (false);
    pArg2->p00 = (void*)(unsigned long long)(unsigned int)pArg1->p328->nC0;
    pArg3->p00 = &pArg1->p328->nC4;
}
