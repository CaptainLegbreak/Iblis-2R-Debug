// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403418D0;
struct Object_1403418D0_1;
struct Object_1403418D0_2;
struct Object_1403418D0_3;
struct Object_1403418D0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F7];
    unsigned int n308;                  // 0x308
    char _unk0x30C[0x4];
    void* p310;                         // 0x310
};
struct Object_1403418D0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F7];
    unsigned int n308;                  // 0x308
};
struct Object_1403418D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403418D0_3
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403418D0
void* sub_00000001403418D0(Object_1403418D0* pArg1, Object_1403418D0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n308 = pArg2->n308;
    pArg1->p310 = &pArg1->n08;
    if (pArg1->n308)
    {
        if (pArg1->n00 >= 20)
        {
            pArg1->n08 = pArg2->n08;
            memcpy(&((Object_1403418D0_2*)(&pArg1->n10))->n00, &pArg2->n10, (unsigned long long)pArg1->n08 * 16);
        }
        else
        {
            memcpy(&((Object_1403418D0_3*)(&pArg1->n08))->n00, &pArg2->n08, (unsigned long long)pArg1->n308);
        }
    }
    return pArg1;
}
