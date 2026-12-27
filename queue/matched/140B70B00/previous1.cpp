// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_140A2A9E0_1;
struct Object_140B70960_1;
struct Object_140B70B00;
struct Object_140B70B00_1;
struct Object_140B70B00_2;
struct Object_140B70B00_3;
struct Object_140B70B00
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};
struct Object_140B70B00_1
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140B70B00_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    char _unk0x5C[0xC];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x20];
    Object_140B70B00_1* p98;            // 0x98
};
struct Object_140B70B00_3
{
    int _unk0x00[7];
};

extern Object_140B70960_1 g_0000000145CFD4A0[];   // 0x0000000145CFD4A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140B70960(int, long long, unsigned char);   // 0x0000000140B70960

// 0x0000000140B70B00
void sub_0000000140B70B00(unsigned char nArg1, Object_140B70B00_2* pArg2, Object_140B70B00* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg3 && pArg3->n18 & 32)
    {
        return;
    }
    bool nLocal1 = pArg3 ? pArg3->n28 == 9 : nArg7 == 9;
    int nLocal2 = sub_0000000140B70960(pArg2->p98->n1F8, nArg4, nLocal1);
    if (nLocal2 == -1)
    {
        return;
    }
    int nLocal3 = nArg5 - pArg2->n68;
    int nLocal4 = nArg6 - pArg2->n6C;
    sub_00000001409D1630(&nLocal3, &nLocal4);
    nLocal3 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[5];
    nLocal4 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[6];
    if (nLocal3 < 0 || nLocal4 < 0 || nLocal3 >= pArg2->n70 * 5 || nLocal4 >= pArg2->n74 * 5)
    {
        return;
    }
    int nLocal5 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[3];
    int nLocal6 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[4];
    int nLocal7 = 1;
    int nLocal8 = 0;
    switch (nLocal6)
    {
    case 2:
    {
        nLocal8 = 0;
        switch (nLocal5)
        {
        case 91:
        case 92:
        {
            nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg2->n30), 3);
        }
        }
        break;
    }
    case 1:
    {
        nLocal5 = sub_0000000140ADECE0(nArg1, (short)(*(unsigned short*)((char*)&nLocal5 + 0)));
        nLocal8 = 1;
    }
    }
    unsigned char nLocal9 = pArg2->n58 & 0x200000 ? true : false;
    if (nLocal7 && !nLocal9)
    {
        sub_0000000140A2A9E0(nArg1, (Object_140A2A9E0_1*)pArg2, nLocal6, nLocal5, nLocal8, nLocal3, nLocal4);
    }
    if (pArg3)
    {
        pArg3->n18 |= 32;
    }
}
