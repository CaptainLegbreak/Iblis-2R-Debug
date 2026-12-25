// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_144475AC0;
struct Object_144475AC0_1;
struct Object_144475AC0_2;
struct Object_144475AC0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x4757];
    unsigned char n2D568;               // 0x2D568
    char _unk0x2D569[0x97];
    unsigned char n2D600;               // 0x2D600
    char _unk0x2D601[0xE7];
    unsigned char n2D6E8;               // 0x2D6E8
    char _unk0x2D6E9[0x8660F];
    unsigned char nB3CF8;               // 0xB3CF8
    char _unk0xB3CF9[0x93];
    int nB3D8C;                         // 0xB3D8C
};
struct Object_144475AC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x167];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x10];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x43BC];
    int n4544;                          // 0x4544
};
struct Object_144475AC0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149CB7158[];   // 0x0000000149CB7158
extern char g_0000000149CB7180[];   // 0x0000000149CB7180
extern char g_0000000149CB71A8[];   // 0x0000000149CB71A8
extern char g_0000000149CB71D8[];   // 0x0000000149CB71D8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820
int sub_0000000144473C50(void*);   // 0x0000000144473C50

// 0x0000000144475AC0
void sub_0000000144475AC0(Object_144475AC0* pArg1)
{
    Object_144475AC0_1* pLocal1 = (Object_144475AC0_1*)(&pArg1->n28E10);
    if (sub_00000001443A7820((Object_1443A7820*)(&pArg1->n2D6E8), pLocal1->n168, pLocal1->n16C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, 0, 0, 0))
    {
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7158);
    }
    if (sub_00000001443A7820((Object_1443A7820*)(&pArg1->n2D568), pLocal1->n168, pLocal1->n16C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, 0, 0, 0))
    {
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7180);
    }
    if (sub_0000000144473C50(pArg1) && !pArg1->nB3D8C)
    {
        pArg1->nB3D8C = 1;
        if (sub_00000001443A7820((Object_1443A7820*)(&((Object_144475AC0_2*)(&pArg1->nB3CF8))->n00), pLocal1->n168 >> 1, pLocal1->n16C >> 1, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, 0, 0, 0))
        {
            sub_00000001442AECE0(&pArg1->n28E10, 2, g_0000000149CB71A8);
        }
    }
    if (sub_00000001443A7820((Object_1443A7820*)(&pArg1->n2D600), pLocal1->n168, pLocal1->n16C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, 0, 0, 0))
    {
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB71D8);
    }
}
