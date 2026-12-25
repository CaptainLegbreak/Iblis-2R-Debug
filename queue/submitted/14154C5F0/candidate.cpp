// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141549D30;
struct Object_14154E7D0;
struct Object_14154C5F0;
struct Object_14154C5F0_1;
struct Object_14154C5F0_2;
struct Object_14154C5F0_3;
struct Object_14154C5F0_4;
struct Object_14154C5F0_5;
struct Object_14154C5F0
{
    void* _unk0x00[2];
};
struct Object_14154C5F0_1
{
    void* _unk0x00[2];
};
struct Object_14154C5F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    void* p80;                          // 0x80
    char _unk0x88[0xA8];
    void* p130;                         // 0x130
    char _unk0x138[0x8];
};
struct Object_14154C5F0_3
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_14154C5F0_4
{
    long long _unk0x00[6];
};
struct Object_14154C5F0_5
{
    void* _unk0x00[2];
};

extern char g_0000000145F6A9B8[];   // 0x0000000145F6A9B8
extern char g_0000000145F6A9E0[];   // 0x0000000145F6A9E0
extern char g_0000000145F6AA08[];   // 0x0000000145F6AA08
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141549D30(Object_141549D30*);   // 0x0000000141549D30
void* sub_000000014154E7D0(Object_14154E7D0*);   // 0x000000014154E7D0
void* sub_00000001417D50E0(void*);   // 0x00000001417D50E0
void sub_00000001417D5480(void*, void*);   // 0x00000001417D5480
extern "C" unsigned long long strlen(const char*);

namespace PhysicsClothAsset {
// 0x000000014154C5F0
void* CreateInstance(Object_14154C5F0_3* pArg1, void* pArg2, void* pArg3)
{
    Object_14154C5F0 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000145F6A9B8, 1);
    void* pLocal3 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    void* pLocal4 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0(&tLocal2, pLocal4, pLocal3);
    Object_14154C5F0_1 tLocal5;
    tracy::ZoneScoped(&tLocal5, g_0000000145F6A9E0, 1);
    Object_14154C5F0_2 tLocal6;
    sub_000000014154E7D0((Object_14154E7D0*)(&tLocal6.n50));
    tLocal6.p130 = pArg1->pD0;
    *(Object_14154C5F0_4*)(&tLocal6.n50) = *(Object_14154C5F0_4*)pArg2;
    tLocal6.p80 = pArg3;
    void* pLocal7 = sub_00000001417D50E0(&tLocal6.n50);
    sub_000000014033AAB0(&tLocal5);
    Object_14154C5F0_5 tLocal8;
    tracy::ZoneScoped(&tLocal8, g_0000000145F6AA08, 1);
    sub_0000000141549D30((Object_141549D30*)(&tLocal6));
    *(Object_14154C5F0_4*)(&tLocal6.n10) = *(Object_14154C5F0_4*)pArg2;
    tLocal6.p40 = pArg3;
    sub_00000001417D5480(pLocal7, &tLocal6);
    sub_000000014033AAB0(&tLocal8);
    void* pLocal1 = pLocal7;
    sub_000000014033AAB0(&tLocal2);
    return pLocal1;
}
}
