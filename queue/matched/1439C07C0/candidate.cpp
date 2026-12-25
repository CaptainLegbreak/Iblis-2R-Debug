// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1439C07C0;
struct Object_1439C07C0_1;
struct Object_1439C07C0_2;
struct Object_1439C07C0_2
{
    char _unk0x00[0x8];
};
struct Object_1439C07C0_1
{
    void* _unk0x00[2];
};
struct Object_1439C07C0
{
    char _unk0x00[0x8];
    Object_1439C07C0_2 t08;                 // 0x08
    float f10;                              // 0x10
    char _unk0x14[0xAC];
    unsigned char nC0;                      // 0xC0
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern void* g_000000014B0E73A8;   // 0x000000014B0E73A8
extern void* g_000000014B0E73B0;   // 0x000000014B0E73B0
extern int g_000000014B0E73B8;   // 0x000000014B0E73B8
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_000000014298EB80();   // 0x000000014298EB80
int sub_000000014299B7F0();   // 0x000000014299B7F0
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0
bool sub_00000001439C08E0();   // 0x00000001439C08E0
void sub_00000001439C0960();   // 0x00000001439C0960
void sub_00000001439C0AC0();   // 0x00000001439C0AC0

// 0x00000001439C07C0
void sub_00000001439C07C0()
{
    Object_1439C07C0* pLocal1 = (Object_1439C07C0*)sub_000000014298EB80();
    void* pLocal2 = g_000000014B0E73A8;
    if (!pLocal2)
        return;
    Object_1439C07C0_1 tLocal3;
    sub_00000001436ED5D0(pLocal2, &tLocal3);
    float fLocal4 = (float)sub_0000000141024B70(&tLocal3);
    float fLocal5 = (float)sub_0000000141025410(&tLocal3);
    Object_1403D4670 tLocal6;
    pLocal1->t08 = *(Object_1439C07C0_2*)sub_00000001403D4670(&tLocal6, fLocal5, fLocal4);
    void* pLocal7 = sub_00000001403EE5A0();
    void* pLocal8 = sub_000000014068D970(pLocal7, g_000000014B0E73B0);
    pLocal1->f10 = sub_000000014073C1A0((long long)pLocal8);
    g_000000014B0E73B0 = pLocal7;
    sub_00000001439C0960();
    int nLocal9 = pLocal1->nC0 ? -1 : sub_000000014299B7F0();
    if (g_000000014B0E73B8 != nLocal9)
    {
        g_000000014B0E73B8 = nLocal9;
        sub_00000001439C08E0();
    }
    sub_00000001439C0AC0();
}
