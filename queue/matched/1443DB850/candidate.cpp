// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B1CF0;
struct Object_1443B1CF0_1;
struct Object_1443DB850;
struct Object_1443DB850_1;
struct Object_1443DB850_2;
struct Object_1443DB850_3;
struct Object_1443DB850_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_1443DB850_2
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};
#pragma pack(push, 1)
struct Object_1443DB850
{
    char _unk0x00[0x780];
    unsigned char n780;                     // 0x780
    char _unk0x781[0x8B];
    Object_1443DB850_3 at80C[1];            // 0x80C
    char _unk0x89C[0x134];
    int n9D0;                               // 0x9D0
    int n9D4;                               // 0x9D4
    int n9D8;                               // 0x9D8
    int n9DC;                               // 0x9DC
    char _unk0x9E0[0x1C4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xD84];
    int n192C;                              // 0x192C
    int n1930;                              // 0x1930
    int n1934;                              // 0x1934
    int n1938;                              // 0x1938
    int n193C;                              // 0x193C
    char _unk0x1940[0x8DC];
    int n221C;                              // 0x221C
};
#pragma pack(pop)
struct Object_1443B1CF0_1
{
    char _unk0x00[0x90];
};
struct Object_1443DB850_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x23DF];
    int n1CB80;                             // 0x1CB80
    char _unk0x1CB84[0x1CC];
    Object_1443B1CF0* p1CD50;               // 0x1CD50
    char _unk0x1CD58[0x8C40];
    Object_1443B1CF0_1 at25998[1];          // 0x25998
    char _unk0x25A28[0x240];
    unsigned char n25C68;                   // 0x25C68
    char _unk0x25C69[0x6AF];
    int an26318[1];                         // 0x26318
};

extern char g_0000000149CB3860[];   // 0x0000000149CB3860
extern char g_0000000149CB38F0[];   // 0x0000000149CB38F0
extern char g_0000000149CB3920[];   // 0x0000000149CB3920
extern char g_0000000149CB39B0[];   // 0x0000000149CB39B0
extern char g_0000000149CB3A00[];   // 0x0000000149CB3A00
extern char g_0000000149CB3A90[];   // 0x0000000149CB3A90
extern char g_0000000149CB3AC0[];   // 0x0000000149CB3AC0
extern char g_0000000149CB3B50[];   // 0x0000000149CB3B50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B1CF0(Object_1443B1CF0*, Object_1443B1CF0_1*);   // 0x00000001443B1CF0
void sub_00000001443B1EC0(void*);   // 0x00000001443B1EC0

// 0x00000001443DB850
void sub_00000001443DB850(Object_1443DB850_1* pArg1)
{
    Object_1443DB850* pLocal1 = (Object_1443DB850*)(&pArg1->n1A7A0);
    Object_1443DB850_2* pLocal2 = (Object_1443DB850_2*)(&pLocal1->n780);
    if (pLocal1->nBA4 == 0)
    {
        pLocal2[pLocal1->n9D0].n8C |= 6;
        pLocal2[pLocal1->n9D8].n8C &= -3;
        pLocal2[pLocal1->n9DC].n8C &= -5;
        pLocal1->n9D8 = pLocal1->n9D0;
        pLocal1->n9DC = pLocal1->n9D8;
        pArg1->an26318[2] = pLocal1->n221C;
        pArg1->an26318[3] = pLocal1->n221C;
    }
    else
    {
        if (pLocal1->n1934 != 0)
        {
            (void)(pLocal1->n193C == 0 || (_wassert((wchar_t const*)g_0000000149CB38F0, (wchar_t const*)g_0000000149CB3860, 0xB2A), 0));
            pLocal1->at80C[pLocal1->n9D0].n00 |= 4;
            pLocal1->at80C[pLocal1->n9DC].n00 &= -5;
            pLocal1->n9DC = pLocal1->n9D0;
            pArg1->an26318[3] = pLocal1->n221C;
        }
        else if (pLocal1->n193C != 0)
        {
            (void)(!(pLocal1->n193C & 0xFFFFFFFC) || (_wassert((wchar_t const*)g_0000000149CB39B0, (wchar_t const*)g_0000000149CB3920, 0xB32), 0));
            if (pLocal1->n193C == 1)
            {
                if (pLocal1->n9DC != pLocal1->n9D4)
                {
                    pLocal2[pLocal1->n9D4].n8C |= 4;
                    pLocal2[pLocal1->n9DC].n8C &= -5;
                    pLocal1->n9DC = pLocal1->n9D4;
                    pArg1->an26318[3] = pArg1->an26318[1];
                }
            }
            else if (pLocal1->n9DC != pLocal1->n9D8)
            {
                pLocal2[pLocal1->n9D8].n8C |= 4;
                pLocal2[pLocal1->n9DC].n8C &= -5;
                pLocal1->n9DC = pLocal1->n9D8;
                pArg1->an26318[3] = pArg1->an26318[2];
            }
        }
        if (pLocal1->n1930 != 0)
        {
            (void)(pLocal1->n1938 == 0 || (_wassert((wchar_t const*)g_0000000149CB3A90, (wchar_t const*)g_0000000149CB3A00, 0xB4B), 0));
            pLocal1->at80C[pLocal1->n9D0].n00 |= 2;
            pLocal1->at80C[pLocal1->n9D8].n00 &= -3;
            pLocal1->n9D8 = pLocal1->n9D0;
            pArg1->an26318[2] = pLocal1->n221C;
        }
        else if (pLocal1->n1938 != 0)
        {
            (void)(!(pLocal1->n193C & 0xFFFFFFFC) || (_wassert((wchar_t const*)g_0000000149CB3B50, (wchar_t const*)g_0000000149CB3AC0, 0xB53), 0));
            if (pLocal1->n1938 == 1)
            {
                if (pLocal1->n9D8 != pLocal1->n9D4)
                {
                    pLocal2[pLocal1->n9D4].n8C |= 2;
                    pLocal2[pLocal1->n9D8].n8C &= -3;
                    pLocal1->n9D8 = pLocal1->n9D4;
                    pArg1->an26318[2] = pArg1->an26318[1];
                }
            }
            else if (pLocal1->n9DC != pLocal1->n9D8)
            {
                pLocal2[pLocal1->n9DC].n8C |= 2;
                pLocal2[pLocal1->n9D8].n8C &= -3;
                pLocal1->n9D8 = pLocal1->n9DC;
                pArg1->an26318[2] = pArg1->an26318[3];
            }
        }
    }
    if (pLocal1->n192C != 0)
    {
        pLocal1->at80C[pLocal1->n9D0].n00 |= 1;
        pLocal1->at80C[pLocal1->n9D4].n00 &= -2;
        pLocal1->n9D4 = pLocal1->n9D0;
        pArg1->an26318[1] = pLocal1->n221C;
    }
    if (pArg1->n1CB80 != 0)
    {
        if (pLocal1->nBA4 == 0)
        {
            for (int nLocal3 = 1; nLocal3 < 4; ++nLocal3)
            {
                sub_00000001443B1CF0(pArg1->p1CD50, &pArg1->at25998[nLocal3]);
            }
        }
        else
        {
            sub_00000001443B1EC0(&pArg1->at25998[0]);
            if (pLocal1->n1934 != 0 || pLocal1->n193C != 0)
                sub_00000001443B1CF0((Object_1443B1CF0*)(&pArg1->at25998[0]), &pArg1->at25998[3]);
            if (pLocal1->n1930 != 0 || pLocal1->n1938 != 0)
                sub_00000001443B1CF0((Object_1443B1CF0*)(&pArg1->at25998[0]), &pArg1->at25998[2]);
            if (pLocal1->n192C != 0)
                sub_00000001443B1CF0((Object_1443B1CF0*)(&pArg1->at25998[0]), &pArg1->at25998[1]);
        }
        if (pArg1->n1CB80 == 4)
            sub_00000001443B1CF0(pArg1->p1CD50, (Object_1443B1CF0_1*)(&pArg1->n25C68));
    }
}
