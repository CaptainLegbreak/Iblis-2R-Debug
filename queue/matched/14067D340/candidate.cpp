// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Registry_1409A3300;
struct Object_14067D340;
struct Object_14067D340
{
    void* _unk0x00[2];
};

extern char g_0000000149E89058[];   // 0x0000000149E89058
extern char g_0000000149E89068;   // 0x0000000149E89068
extern char g_0000000149E89250[];   // 0x0000000149E89250
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_0000000140670CF0(Registry_1409A3300*, void*);   // 0x0000000140670CF0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x000000014067D340
void sub_000000014067D340(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!sub_000000014299D540(g_0000000149E89250, pArg2, 0))
    {
        return;
    }
    Object_14067D340 tLocal1;
    if (sub_000000014294EC40(pArg2, sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f)))
    {
        g_0000000149E89068 = (char)nArg3;
        sub_0000000140670CF0((Registry_1409A3300*)g_0000000149E89058, pArg2);
    }
}
