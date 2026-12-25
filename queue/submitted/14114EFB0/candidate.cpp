// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114EFB0;
struct Object_14114EFB0_1;
struct UNIT;
struct Object_14114EFB0_1
{
    void* _unk0x00[3];
};
struct Object_14114EFB0
{
    void* _unk0x00[2];
};

extern char g_000000014AA568B0[];   // 0x000000014AA568B0
extern char g_000000014AA56C98[];   // 0x000000014AA56C98
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
void sub_0000000140AF51E0(void*, void*, void*, void*, void*);   // 0x0000000140AF51E0
int sub_0000000140C50F90(int);   // 0x0000000140C50F90
int sub_0000000140C50FC0(int, int);   // 0x0000000140C50FC0
void sub_00000001411545C0(void*, void*, float);   // 0x00000001411545C0
void sub_0000000141154690(void*, void*, int);   // 0x0000000141154690
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x000000014114EFB0
void sub_000000014114EFB0(void* pArg1, void* pArg2, void* pArg3, UNIT* pArg4)
{
    if (!pArg3 || !pArg4)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    if (UnitGetType(pArg4) != 3)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    if (!sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0(pArg4), 0x10000)))
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    sub_0000000140AF51E0(pArg4, &nLocal1, &nLocal2, &nLocal3, &nLocal4);
    unsigned int nLocal5 = nLocal2 * 2 + 1;
    if (nLocal1 > nLocal5)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    float fLocal6 = 0.0f;
    if (nLocal1 > 0)
    {
        int nLocal7 = (nLocal1 + 1) / 2;
        unsigned int nLocal8 = *(unsigned int*)sub_0000000140344000(&nLocal7, &nLocal2);
        float fLocal9 = nLocal1 % 2 ? -1.0f : 1.0f;
        fLocal6 = (float)nLocal8 / (float)nLocal2 * fLocal9;
        float fLocal10 = 1.0f;
        float fLocal11 = -1.0f;
        fLocal6 = *(float*)sub_00000001404ED230(&fLocal6, &fLocal11, &fLocal10);
    }
    float fLocal12 = fLocal6;
    Object_14114EFB0 tLocal13;
    Object_14114EFB0* pLocal14 = &tLocal13;
    void* pLocal15 = sub_00000001412B1F80(pLocal14, pArg2);
    sub_00000001411545C0(pLocal15, g_000000014AA56C98, fLocal12);
    int nLocal16 = nLocal4;
    Object_14114EFB0_1 tLocal17;
    Object_14114EFB0_1* pLocal18 = &tLocal17;
    void* pLocal19 = sub_00000001412B1F80(pLocal18, pArg2);
    sub_0000000141154690(pLocal19, g_000000014AA568B0, nLocal16);
    sub_00000001412C7B50(pArg2);
}
