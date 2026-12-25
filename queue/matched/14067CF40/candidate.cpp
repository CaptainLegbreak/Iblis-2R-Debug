// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_140B1B6F0;
struct Registry_1409A3300;
struct Object_14067CF40;
struct Object_14067CF40_1;
struct Object_14067CF40_2;
struct Object_14067CF40_3;
struct Object_14067CF40_4;
struct Object_14067CF40
{
    int n00;                            // 0x00
};
struct Object_14067CF40_1
{
    Object_14067CF40* p00;              // 0x00
    Object_14067CF40_2* p08;            // 0x08
};
struct Object_14067CF40_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14067CF40_3
{
    long long _unk0x00[4];
};
struct Object_14067CF40_4
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
};

extern Object_14065F5E0* g_0000000149E89050;   // 0x0000000149E89050
extern int g_0000000149E8906C[];   // 0x0000000149E8906C
extern int g_0000000149E89078[];   // 0x0000000149E89078
extern Object_140B1B6F0* g_0000000149E89088[];   // 0x0000000149E89088
extern Object_140B1B6F0* g_0000000149E890A0[];   // 0x0000000149E890A0
extern int g_0000000149E890B8;   // 0x0000000149E890B8
extern Object_140B1B6F0* g_0000000149E890C0;   // 0x0000000149E890C0
extern char g_0000000149E890F0[];   // 0x0000000149E890F0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
bool sub_000000014065F5E0(unsigned char, Object_14065F5E0*, Object_140B1B6F0*);   // 0x000000014065F5E0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x000000014067CF40
void sub_000000014067CF40(Object_14067CF40_1* pArg1, Object_14067CF40_4* pArg2)
{
    bool nLocal1 = 1;
    if (pArg1->p00->n00 > 0 && g_0000000149E890B8 != -1 && g_0000000149E890C0)
    {
        nLocal1 = sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, g_0000000149E890C0);
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->p00->n00 && nLocal1; ++nLocal2)
    {
        if (((int*)g_0000000149E8906C)[nLocal2] != -1 && ((long long*)g_0000000149E89088)[nLocal2])
        {
            nLocal1 = nLocal1 && sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, (Object_140B1B6F0*)((long long*)g_0000000149E89088)[nLocal2]);
        }
        if (((int*)g_0000000149E89078)[nLocal2] != -1 && ((long long*)g_0000000149E890A0)[nLocal2])
        {
            nLocal1 = nLocal1 && sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, (Object_140B1B6F0*)((long long*)g_0000000149E890A0)[nLocal2]);
        }
    }
    if (nLocal1)
    {
        Object_14067CF40_3 tLocal3;
        sub_000000014060AA00((Registry_1409A3300*)(&tLocal3), sub_0000000140F44550(pArg2->nFC));
        if (!sub_000000014299D540(g_0000000149E890F0, &tLocal3, 0))
        {
            return;
        }
        void* pLocal4;
        if (sub_000000014294EC40(&tLocal3, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        {
            g_0000000149E89050 = (Object_14065F5E0*)pArg2;
        }
    }
}
