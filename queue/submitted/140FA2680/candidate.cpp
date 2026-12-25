// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA2C10;
struct Object_140FA2CB0_1;
struct Object_140FA2D50;
struct Object_140FA38B0;
struct Object_140FA3930;
struct Owner_00000001413418C0;
struct Object_140FA2680;
struct Object_140FA2680
{
    char _unk0x00[0xD40];
    unsigned char nD40;                 // 0xD40
    char _unk0xD41[0xB];
    float fD4C;                         // 0xD4C
    float fD50;                         // 0xD50
    char _unk0xD54[0x4];
    unsigned char nD58;                 // 0xD58
    char _unk0xD59[0xE7];
    unsigned char nE40;                 // 0xE40
    char _unk0xE41[0x3];
    int nE44;                           // 0xE44
    int nE48;                           // 0xE48
    unsigned char nE4C;                 // 0xE4C
    char _unk0xE4D[0x3];
    int nE50;                           // 0xE50
    int aE54[16];
    int nE94;                           // 0xE94
    unsigned char nE98;                 // 0xE98
};
struct Interface_140FA2680
{
    virtual void vf0();
    virtual void vf1();
};

void sub_0000000140FA2C10(Object_140FA2C10*, void*, int);   // 0x0000000140FA2C10
void sub_0000000140FA2CB0(Object_140FA2CB0_1*, float);   // 0x0000000140FA2CB0
void sub_0000000140FA2D50(Object_140FA2D50*, int);   // 0x0000000140FA2D50
void sub_0000000140FA38B0(Object_140FA38B0*);   // 0x0000000140FA38B0
void sub_0000000140FA3930(Object_140FA3930*);   // 0x0000000140FA3930
void sub_000000014103F970(int, void*, float, float);   // 0x000000014103F970
void sub_000000014103FD00(int);   // 0x000000014103FD00
void sub_00000001410404F0(int, unsigned char, int);   // 0x00000001410404F0
bool sub_0000000141040BF0(int);   // 0x0000000141040BF0
void sub_00000001410411B0(int);   // 0x00000001410411B0
void sub_0000000141041B80(int);   // 0x0000000141041B80
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}

// 0x0000000140FA2680
void sub_0000000140FA2680(Object_140FA2680* pArg1)
{
    switch (pArg1->nE94)
    {
    case 0:
        sub_0000000140FA38B0((Object_140FA38B0*)pArg1);
    case 1:
        if (!sub_0000000141040BF0(pArg1->nE50))
        {
            break;
        }
        sub_0000000140FA3930((Object_140FA3930*)pArg1);
        pArg1->nE94 = 2;
    case 2:
    {
        unsigned char nLocal1 = 1;
        int nLocal2 = 0;
        for (; nLocal2 < 16; ++nLocal2)
        {
            nLocal1 = (unsigned char)(nLocal1 & sub_0000000141040BF0(pArg1->aE54[nLocal2]));
        }
        if (!nLocal1)
        {
            break;
        }
        pArg1->nE94 = 3;
        sub_0000000140FA2C10((Object_140FA2C10*)pArg1, &pArg1->nD58, pArg1->nE48);
        sub_00000001410411B0(pArg1->nE50);
        int nLocal3 = 0;
        for (; nLocal3 < 16; ++nLocal3)
        {
            sub_00000001410404F0(pArg1->nE50, *(unsigned char*)((char*)&nLocal3 + 0), pArg1->aE54[nLocal3]);
            sub_00000001410411B0(pArg1->aE54[nLocal3]);
        }
        sub_0000000140FA2D50((Object_140FA2D50*)pArg1, pArg1->nE44);
        sub_0000000140FA2CB0((Object_140FA2CB0_1*)pArg1, 0.0f);
    }
    case 3:
        if (pArg1->nE98)
        {
            sub_0000000141041B80(pArg1->nE50);
            pArg1->nE98 = 0;
        }
        if (pArg1->nE40)
        {
            ((Interface_140FA2680*)pArg1)->vf1();
            pArg1->nE40 = 0;
        }
        if (pArg1->nE4C)
        {
            sub_000000014103F970(pArg1->nE50, &pArg1->nD40, pArg1->fD4C, pArg1->fD50);
        }
        sub_000000014103FD00(pArg1->nE50);
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
