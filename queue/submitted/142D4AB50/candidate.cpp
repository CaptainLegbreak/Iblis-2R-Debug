// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_142D4AB50;
struct Object_142D4AB50_1;
struct Object_142D532D0_1;
struct TextureCache;
struct Object_142D4AB50_1
{
    char _unk0x00[0x330];
};
struct Object_142D4AB50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};

extern int g_0000000149A62280;   // 0x0000000149A62280
extern void* g_000000014AFCD920;   // 0x000000014AFCD920
extern void* g_000000014AFCD928;   // 0x000000014AFCD928
extern void* g_000000014AFCD930;   // 0x000000014AFCD930
extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
extern void* g_000000014AFCD940;   // 0x000000014AFCD940
extern char g_000000014AFCD960[];   // 0x000000014AFCD960
extern char g_000000014AFCD980[];   // 0x000000014AFCD980
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142D4C300(void*, void*, void*);   // 0x0000000142D4C300
void* sub_0000000142D4F830(void*);   // 0x0000000142D4F830
void* sub_0000000142D4FF60(void*);   // 0x0000000142D4FF60
int sub_0000000142D51330(void*, void*);   // 0x0000000142D51330
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142D515E0(void*, void*, void*, unsigned char, int, int);   // 0x0000000142D515E0
void* sub_0000000142D52E60(void*);   // 0x0000000142D52E60
void Reserve(void*, void*);   // 0x0000000142D54C10
void sub_0000000142D54CD0(void*, void*);   // 0x0000000142D54CD0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142D4AB50
void sub_0000000142D4AB50(Object_142D4AB50* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->n08 = nArg4;
    pArg1->p10 = pArg2;
    void* pLocal1 = operator new(1008);
    g_000000014AFCD920 = pLocal1 ? sub_0000000142D4FF60(pLocal1) : nullptr;
    void* pLocal2 = operator new(1008);
    g_000000014AFCD928 = pLocal2 ? sub_0000000142D4FF60(pLocal2) : nullptr;
    void* pLocal3 = operator new(1008);
    g_000000014AFCD930 = pLocal3 ? sub_0000000142D4FF60(pLocal3) : nullptr;
    sub_0000000142D515E0(g_000000014AFCD920, pArg1->p10, (void*)"RGB", 58, pArg1->n08, nArg3 << 1);
    sub_0000000142D515E0(g_000000014AFCD928, pArg1->p10, (void*)"NRM", 61, pArg1->n08, nArg3);
    sub_0000000142D515E0(g_000000014AFCD930, pArg1->p10, (void*)"MISC", 63, pArg1->n08, nArg3 * 6);
    void* pLocal4 = operator new(24);
    g_000000014AFCD938 = pLocal4 ? (Object_142D532D0_1*)sub_0000000142D4F830(pLocal4) : nullptr;
    void* pLocal5 = operator new(24);
    g_000000014AFCD940 = pLocal5 ? sub_0000000142D4F830(pLocal5) : nullptr;
    Reserve(g_000000014AFCD938, (void*)512);
    void* pLocal6 = sub_0000000142D52E60(g_000000014AFCD938);
    Reserve(g_000000014AFCD940, pLocal6);
    sub_0000000142D54CD0(g_000000014AFCD960, sub_0000000142D52E60(g_000000014AFCD938));
    Object_142D4AB50_1 tLocal7;
    sub_0000000142D4C300(&tLocal7, (void*)"data/hd/global/textures/default_decal_A.texture", (void*)"A");
    TextureCache* pLocal8 = (TextureCache*)sub_000000014038F960();
    void* pLocal9 = sub_000000014033DC20(&tLocal7);
    void* pLocal10;
    ((Object_1412CFB90*)g_000000014AFCD980)->operator=(pLocal8->FindOrLoadTexture(&pLocal10, pLocal9));
    sub_00000001410668D0(&pLocal10);
    void* pLocal11 = sub_000000014033DC20(&tLocal7);
    g_0000000149A62280 = sub_0000000142D51330(g_000000014AFCD930, pLocal11);
    sub_000000014033A5B0(&tLocal7);
}
