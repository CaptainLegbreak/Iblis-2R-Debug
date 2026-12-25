// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298C900;
struct Object_14295B1F0;
struct Object_14295B1F0_1;
struct Object_14295B1F0_2;
struct Object_14295B1F0_3;
struct Object_14295B1F0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x30];
    float f40;                          // 0x40
    float f44;                          // 0x44
    char _unk0x48[0x3B];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x64];
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    char _unk0x144[0xE];
    unsigned char n152;                 // 0x152
    char _unk0x153[0x1];
    float f154;                         // 0x154
    float f158;                         // 0x158
    char _unk0x15C[0x4C];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x6C];
    unsigned char n218;                 // 0x218
};
struct Object_14295B1F0_1
{
    Object_14295B1F0_1() = default; Object_14295B1F0_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_14295B1F0_2
{
    void* p00;                          // 0x00
};
struct Object_14295B1F0_3
{
    long long _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014298BD30(void*, void*);   // 0x000000014298BD30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298C900(Object_14298C900*, void*);   // 0x000000014298C900
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_0000000142999320(void**, void**, unsigned char);   // 0x0000000142999320
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295B1F0
bool sub_000000014295B1F0()
{
    Object_14295B1F0* pLocal1 = (Object_14295B1F0*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    if (!(pLocal1->n0C & 0x400))
    {
        return false;
    }
    !pLocal1->n152 || (_wassert(L"!window->DC.MenuBarAppending", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x182B), 0);
    sub_0000000142996A50();
    sub_0000000142997410((void*)"##menubar");
    Object_14295B1F0_1 tLocal2;
    sub_000000014298C900((Object_14298C900*)pLocal1, &tLocal2);
    float fLocal3 = (float)(int)(sub_000000014295ECB0(tLocal2.f00, tLocal2.f08 - sub_000000014295ECB0(pLocal1->f40, pLocal1->f44)) + 0.5f);
    float fLocal4 = (float)(int)(tLocal2.f04 + pLocal1->f44 + 0.5f);
    float fLocal5 = (float)(int)(tLocal2.f00 + pLocal1->f44 + 0.5f);
    sub_000000014298B290(&tLocal2.n10, fLocal5, fLocal4, fLocal3, (float)(int)(tLocal2.f0C + 0.5f));
    sub_000000014298BD30(&tLocal2.n10, &pLocal1->n218);
    sub_0000000142999320((void**)(&tLocal2.n10), (void**)(&tLocal2.n18), 0);
    void* pLocal6;
    *(Object_14295B1F0_3*)&pLocal1->pD0 = *(Object_14295B1F0_3*)&((Object_14295B1F0_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), tLocal2.f00 + pLocal1->f154, tLocal2.f04 + pLocal1->f158))->p00;
    pLocal1->n1A8 = 0;
    pLocal1->n13C = 1;
    pLocal1->n140 = 2;
    pLocal1->n152 = 1;
    sub_000000014294E1E0();
    return true;
}
