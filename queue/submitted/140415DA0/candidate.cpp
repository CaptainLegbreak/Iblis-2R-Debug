// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140415DA0;
struct Object_140415DA0_1;
struct Object_140415DA0_2;
struct Object_140415DA0
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_140415DA0_1
{
    Object_140415DA0_1() = default; Object_140415DA0_1(int);
    int n00;                            // 0x00
};
struct Object_140415DA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern int g_0000000149D3B2D0;   // 0x0000000149D3B2D0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001404121C0();   // 0x00000001404121C0
void sub_000000014041BBB0(void*, void*);   // 0x000000014041BBB0
bool sub_000000014041D660(int*, int);   // 0x000000014041D660
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000140415DA0
float sub_0000000140415DA0(int nArg1, Object_140415DA0_2 tArg2, Object_140415DA0* pArg3)
{
    switch (sub_00000001404121C0())
    {
    case 2:
        return GetRenderingToHD() ? pArg3->f14 : pArg3->f0C;
    case 3:
        switch (UnitGetAct(sub_000000014039CEC0(sub_0000000140367E00())))
        {
        case 0:
        case 2:
            return g_0000000149D3B2D0 == 1 ? pArg3->f0C : pArg3->f08;
        }
        return pArg3->f04;
    case 1:
        if (!nArg1 && !g_0000000149D3B2D0)
        {
            Object_140415DA0_1 tLocal1;
            tLocal1.n00 = tArg2.n00 * tArg2.n00 + tArg2.n04 * tArg2.n04;
            int nLocal2;
            sub_000000014041BBB0(&nLocal2, &tLocal1);
            if (sub_000000014041D660(&nLocal2, 35))
            {
                return pArg3->f10;
            }
            if (sub_000000014041D660(&nLocal2, 70))
            {
                return pArg3->f0C;
            }
            if (sub_000000014041D660(&nLocal2, 105))
            {
                return pArg3->f08;
            }
        }
        return pArg3->f04;
    default:
        return pArg3->f04;
    }
}
