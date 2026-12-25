// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427E00;
struct Object_143442300;
struct sub_0000000143440100_Self;
struct Object_14343DB60;
struct Object_14343DB60
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                  // 0x50
};

void sub_0000000143427E00(Object_143427E00*);   // 0x0000000143427E00
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343DB60
void* sub_000000014343DB60(Object_14343DB60* pArg1)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        return pArg1;
    }
    if (pArg1->p18)
    {
        ((int*)pArg1->p18)[0] = 0x110000;
    }
    pArg1->n10 = 1;
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
    if (pArg1->p40)
    {
        sub_0000000143427E00((Object_143427E00*)pArg1->p40);
    }
    if (pArg1->p18 && pArg1->p40)
    {
        pArg1->n50 = 0;
    }
    return pArg1;
}
