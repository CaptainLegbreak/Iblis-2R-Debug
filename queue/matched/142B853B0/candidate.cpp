// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_1413ADA20;
struct Object_142CC32F0;
struct Object_142CC6250;
struct Object_142CC6270;
struct Object_142B853B0;
struct Object_142B853B0_1;
struct Object_142B853B0
{
    void* _unk0x00[2];
};
struct Object_142B853B0_1
{
    char _unk0x00[0x8E61];
    unsigned char n8E61;                // 0x8E61
    char _unk0x8E62[0x32];
    unsigned char n8E94;                // 0x8E94
    char _unk0x8E95[0x1D7B3];
    unsigned char n26648;               // 0x26648
    char _unk0x26649[0x11A1EF];
    unsigned char n140838;              // 0x140838
    unsigned char n140839;              // 0x140839
};

extern char g_00000001479BDC70[];   // 0x00000001479BDC70
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001413ADA00(void*);   // 0x00000001413ADA00
bool sub_00000001413ADA20(Object_1413ADA20*);   // 0x00000001413ADA20
bool sub_00000001419F5090();   // 0x00000001419F5090
bool sub_0000000142CC32F0(Object_142CC32F0*);   // 0x0000000142CC32F0
void sub_0000000142CC6250(Object_142CC6250*, unsigned char);   // 0x0000000142CC6250
void sub_0000000142CC6270(Object_142CC6270*, unsigned char);   // 0x0000000142CC6270

namespace Renderer { void SetModelLOD(Object_142B853B0_1* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4); }
// 0x0000000142B853B0
void Renderer::SetModelLOD(Object_142B853B0_1* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    Object_142B853B0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479BDC70, 1);
    if (nArg2 > 4)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (nArg3 == 1011 || nArg3 == 960)
    {
        pArg1->n8E94 = nArg2;
        if (pArg1->n8E94 != sub_00000001413ADA00(&pArg1->n26648))
        {
            pArg1->n140838 = 1;
            void* pLocal2 = &pArg1->n26648;
            sub_0000000142CC6250((Object_142CC6250*)pLocal2, nArg2);
            if (!sub_00000001419F5090() && (E8)(unsigned char)sub_0000000142CC32F0((Object_142CC32F0*)pArg1) <= (E8)2)
            {
                pArg1->n140838 &= !nArg4;
            }
        }
    }
    if (nArg3 == 1011 || nArg3 == 51)
    {
        pArg1->n8E61 = nArg2;
        if (pArg1->n8E61 != sub_00000001413ADA20((Object_1413ADA20*)(&pArg1->n26648)))
        {
            pArg1->n140839 = 1;
            void* pLocal3 = &pArg1->n26648;
            sub_0000000142CC6270((Object_142CC6270*)pLocal3, nArg2);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
