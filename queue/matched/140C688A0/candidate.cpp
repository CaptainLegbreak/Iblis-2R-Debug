// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6A120;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140C71AD0;
struct Object_140C688A0;
struct Object_140C688A0_1;
struct Object_140C688A0_2;
struct Object_140C688A0_3;
struct Object_140C688A0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    int n2C;                            // 0x2C
    void* _unk0x30[2];
};
struct Object_140C688A0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C688A0_2
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                  // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                 // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                 // 0x294
};
struct Object_140C688A0_3
{
    int _unk0x00[5];
};

void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void* sub_0000000140C71AD0(Object_140C71AD0*, void*, void*);   // 0x0000000140C71AD0

// 0x0000000140C688A0
void* sub_0000000140C688A0(Object_140C688A0_2* pArg1, void* pArg2, void* pArg3, Object_140C688A0_1* pArg4)
{
    Object_140C688A0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.p08 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal1.n10), pArg4->n04, pArg4->n08);
    sub_0000000140C71AD0((Object_140C71AD0*)(&tLocal1.n20), &tLocal1, tLocal1.p08);
    if (!pArg4->n04)
    {
        tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n64), &pArg1->n94);
    }
    else
    {
        if (pArg4->n04 == 3)
        {
            tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n7C), &pArg1->n294);
        }
        else
        {
            tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n4C), &pArg1->n194);
        }
    }
    if (!tLocal1.n20)
    {
        tLocal1.n02 = 0;
        tLocal1.n04 = 0;
        tLocal1.n2C = *(int*)((char*)&tLocal1 + 2);
    }
    *(Object_140C688A0_3*)pArg2 = *(Object_140C688A0_3*)(&tLocal1.n20);
    return pArg2;
}
