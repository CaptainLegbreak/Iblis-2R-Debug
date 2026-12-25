// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143241FE0;
struct Object_143241FE0_1;
struct Object_143241FE0_2;
struct Object_143241FE0_3;
struct Object_143241FE0
{
    void* p00;                          // 0x00
};
struct Object_143241FE0_1
{
    char _unk0x00[0xC2];
    unsigned char nC2;                  // 0xC2
    char _unk0xC3[0x61];
    unsigned char n124;                 // 0x124
};
struct Object_143241FE0_2
{
    char _unk0x00[0x328];
    Object_143241FE0_1* p328;           // 0x328
};
struct Object_143241FE0_3
{
    void* p00;                          // 0x00
};


// 0x0000000143241FE0
void sub_0000000143241FE0(Object_143241FE0_2* pArg1, Object_143241FE0* pArg2, Object_143241FE0_3* pArg3)
{
    do
    {
    } while (false);
    pArg2->p00 = (void*)(unsigned long long)(unsigned int)pArg1->p328->nC2;
    pArg3->p00 = &pArg1->p328->n124;
}
