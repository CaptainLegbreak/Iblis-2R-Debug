// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439DB330;
struct Object_1439DB0F0;
struct Object_1439DB0F0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    char _unk0x48[0x30];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                 // 0x130
};

extern Object_1439DB330* g_000000014B0E8DE0;   // 0x000000014B0E8DE0
extern void* g_000000014B0E8DE8;   // 0x000000014B0E8DE8
extern void* g_000000014B0E8DF0;   // 0x000000014B0E8DF0
extern void* g_000000014B0E8DF8;   // 0x000000014B0E8DF8
void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
void sub_00000001439E4700(void*);   // 0x00000001439E4700
void sub_00000001439E4730(void*);   // 0x00000001439E4730
void sub_00000001439E4D80(void*);   // 0x00000001439E4D80
void sub_00000001439E4E30(void*, int);   // 0x00000001439E4E30
void sub_00000001439E4E80(void*, int);   // 0x00000001439E4E80
void* sub_00000001439E4ED0(void*, unsigned int);   // 0x00000001439E4ED0
int sub_00000001439EA760(void*);   // 0x00000001439EA760
void sub_00000001439F2970();   // 0x00000001439F2970
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DB0F0
void sub_00000001439DB0F0(Object_1439DB0F0* pArg1)
{
    void* pLocal1 = &pArg1->n30;
    store_14033F860(pLocal1, 1, 0);
    if (g_000000014B0E8DF8)
    {
        sub_00000001439F2970();
        sub_00000001439E4E80(g_000000014B0E8DF8, 0);
        sub_00000001439DAAA0(g_000000014B0E8DF8);
    }
    sub_00000001439E4E80(g_000000014B0E8DF0, 0);
    sub_00000001439DAAA0(g_000000014B0E8DF0);
    sub_00000001439E4E80(g_000000014B0E8DE8, 0);
    sub_00000001439DAAA0(g_000000014B0E8DE8);
    sub_00000001439DAAA0(pArg1->p98);
    sub_00000001439DAAA0(pArg1->p90);
    sub_00000001439DAAA0(pArg1->p80);
    sub_00000001439EA760(pArg1->p78);
    if (pArg1->p38)
    {
        void* pLocal2 = pArg1->p38;
        sub_00000001439E4E30(pLocal2, 0);
        sub_00000001439DAAA0(pArg1->p38);
    }
    if (pArg1->p40)
    {
        void* pLocal3 = pArg1->p40;
        sub_00000001439E4ED0(pLocal3, 0);
        sub_00000001439DAAA0(pArg1->p40);
    }
    g_000000014B0E8DE0 || (_wassert(L"s_instance", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x4A9), 0);
    g_000000014B0E8DE0 = 0;
    sub_00000001439E4730(&pArg1->n130);
    sub_00000001439E4D80(&pArg1->n128);
    sub_00000001439E4D80(&pArg1->n108);
    sub_00000001439E4700(&pArg1->nF0);
    sub_00000001439E4700(&pArg1->nD8);
    sub_00000001439E4D80(&pArg1->nD0);
    sub_00000001439E4730(&pArg1->nB8);
    sub_00000001439E4730(&pArg1->nA0);
}
