// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142C94A60;
struct Object_142C9F520;
struct Object_143105E00;
struct Object_143105FF0;
struct Object_143105950;
struct Object_143105950_1;
struct Object_143105950_2;
struct Object_143105950
{
    void* _unk0x00[2];
};
struct Object_143105950_1
{
    void* p00;                          // 0x00
};
struct Object_143105950_2
{
    char _unk0x00[0x40];
    long long a40[8];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};

extern char g_0000000147D7CCC0[];   // 0x0000000147D7CCC0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142C94A60(Object_142C94A60*, void*, void*);   // 0x0000000142C94A60
void sub_0000000142C9F520(Object_142C9F520*);   // 0x0000000142C9F520
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_0000000143105E00(Object_143105E00*, void**, void*, int, void*);   // 0x0000000143105E00
void sub_0000000143105FF0(Object_143105FF0*, void**, int, int, void*);   // 0x0000000143105FF0

namespace ColorMipsPass { void Render(Object_143105950_2* pArg1, Object_143105950_1* pArg2); }
// 0x0000000143105950
void ColorMipsPass::Render(Object_143105950_2* pArg1, Object_143105950_1* pArg2)
{
    Object_143105950 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147D7CCC0, 1);
    void* pLocal2;
    sub_0000000142C94A60((Object_142C94A60*)(&pLocal2), pArg2->p00, (void*)"Color Mips Downsample");
    void* aLocal5[] = { (void*)"Mip 0", (void*)"Mip 1", (void*)"Mip 2", (void*)"Mip 3", (void*)"Mip 4", (void*)"Mip 5", (void*)"Mip 6", (void*)"Mip 7" };
    void* pLocal3 = pArg1->p88;
    sub_00000001430C1AF0(pLocal3, pArg2, 1);
    int nLocal4 = 0;
    for (; (unsigned int)nLocal4 < 8; ++nLocal4)
    {
        void* pLocal6;
        sub_0000000142C94A60((Object_142C94A60*)(&pLocal6), pArg2->p00, aLocal5[nLocal4]);
        if (!nLocal4)
        {
            sub_0000000143105E00((Object_143105E00*)pArg1, (void**)pArg2, pArg1->p80, nLocal4, (void*)pArg1->a40[nLocal4]);
        }
        else
        {
            sub_0000000143105FF0((Object_143105FF0*)pArg1, (void**)pArg2, nLocal4 - 1, nLocal4, (void*)pArg1->a40[nLocal4]);
        }
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal6));
    }
    sub_0000000142C9F520((Object_142C9F520*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
}
