// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143242040;
struct Object_143242040_1;
struct Object_143242040_2;
struct Object_143242040_3;
struct Object_143242040
{
    void* p00;                          // 0x00
};
struct Object_143242040_1
{
    char _unk0x00[0xC3];
    unsigned char nC3;                  // 0xC3
    char _unk0xC4[0x98];
    unsigned char n15C;                 // 0x15C
};
struct Object_143242040_2
{
    char _unk0x00[0x328];
    Object_143242040_1* p328;           // 0x328
};
struct Object_143242040_3
{
    void* p00;                          // 0x00
};


// 0x0000000143242040
void sub_0000000143242040(Object_143242040_2* pArg1, Object_143242040* pArg2, Object_143242040_3* pArg3)
{
    do
    {
    } while (false);
    pArg2->p00 = (void*)(unsigned long long)(unsigned int)pArg1->p328->nC3;
    pArg3->p00 = &pArg1->p328->n15C;
}
