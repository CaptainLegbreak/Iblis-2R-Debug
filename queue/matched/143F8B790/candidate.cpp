// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_140357790_1;
struct Object_14040D670;
struct Object_14040DFB0;
struct Object_14069E5D0;
struct Object_1415B0380_1;
struct Object_143F8B790;
struct Object_143F8B790_1;
struct Object_143F8B790_2;
struct Object_143F8B790_3;
struct Object_143F8B790
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x37];
    int nF8;                            // 0xF8
    char _unk0xFC[0x224];
};
struct Object_143F8B790_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x167];
    Object_143F8B790_2* p170;           // 0x170
    char _unk0x178[0x8];
    int n180;                           // 0x180
};
struct Object_143F8B790_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x102];
    int n114;                           // 0x114
    int n118;                           // 0x118
};
struct Object_143F8B790_3
{
    long long _unk0x00[2];
};

extern char g_00000001489D2E42[];   // 0x00000001489D2E42
extern char g_00000001489D35D0[];   // 0x00000001489D35D0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
extern "C" unsigned long long strlen(const char*);
bool sub_0000000143F8BB10(void*);   // 0x0000000143F8BB10

namespace ScrollSpeechPanel { void Draw(Object_143F8B790_1* pArg1); }
// 0x0000000143F8B790
void ScrollSpeechPanel::Draw(Object_143F8B790_1* pArg1)
{
    Object_143F8B790 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1.n50), g_00000001489D35D0, 1);
    tLocal1.n10 = strlen((const char*)c_str(&pArg1->n08));
    tLocal1.p18 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1.n50), tLocal1.p18, tLocal1.n10);
    if (!sub_0000000143F8BB10(pArg1))
    {
        sub_000000014033AAB0(&tLocal1.n50);
        return;
    }
    if (pArg1->p170 && pArg1->p170->n10)
    {
        tLocal1.p20 = Allocator_143E5C680(&tLocal1);
        tLocal1.p28 = &pArg1->p170->n11;
        String_143E5C680(&tLocal1.n90, tLocal1.p28, (unsigned long long)tLocal1.p20);
        sub_000000014033DA40(&tLocal1.n90, (void*)"\nSpeech %d / %d\nPixel scroll rate: %d", pArg1->p170->n114 + 1, pArg1->p170->n118, pArg1->n180);
        sub_000000014040DFB0((Object_14040DFB0*)(&tLocal1.nC0));
        tLocal1.nF8 = 1;
        tLocal1.p40 = &tLocal1.n80;
        tLocal1.p30 = sub_0000000140348800();
        tLocal1.p38 = sub_0000000140357790((Object_140357790_1*)(&tLocal1.p30), 2);
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        *(Object_143F8B790_3*)(&tLocal1.n60) = *(Object_143F8B790_3*)sub_000000014040D670((Object_14040D670*)tLocal1.p40, tLocal1.p38, (void*)(*(long long*)((char*)&tLocal1 + 4)));
        tLocal1.p48 = c_str(&tLocal1.n90);
        *(Object_143F8B790_3*)(&tLocal1.n70) = *(Object_143F8B790_3*)(&tLocal1.n60);
        sub_000000014158FB40(tLocal1.p48, &tLocal1.n70, &tLocal1.nC0, g_00000001489D2E42);
        FreeBuffer(*(Buffer*)(&tLocal1.n90));
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1.n50);
}
