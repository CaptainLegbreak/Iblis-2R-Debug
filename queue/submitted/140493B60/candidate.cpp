// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_140493B60;
struct Object_1419FBAA0;
struct Object_140493B60
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2DataArrayStrc
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    Object_140493B60* p120;                 // 0x120
};

extern int g_0000000149D2BA90;   // 0x0000000149D2BA90
extern int g_0000000149D2BA94;   // 0x0000000149D2BA94
extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern int g_0000000149D5B9F0[];   // 0x0000000149D5B9F0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001419FBAA0(Object_1419FBAA0*, int);   // 0x00000001419FBAA0

// 0x0000000140493B60
void sub_0000000140493B60(void* pArg1)
{
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = 0;
    for (Object_140493B60* pLocal3 = gpWeatherSplashes->p120; nLocal2 <= gpWeatherSplashes->n110; ++nLocal2, ++pLocal3)
    {
        if (pLocal3->n00)
        {
            if (nLocal1 == 0)
            {
                pLocal3->n04 -= g_0000000149D2BA90;
                pLocal3->n08 -= g_0000000149D2BA94;
            }
            --pLocal3->n14;
            if (pLocal3->n14 <= 0)
            {
                ++pLocal3->n10;
                pLocal3->n14 = 2;
                if (pLocal3->n10 >= g_0000000149D5B9F0[pLocal3->n0C])
                    sub_00000001419FBAA0((Object_1419FBAA0*)gpWeatherSplashes, nLocal2 << 16);
            }
        }
    }
}
