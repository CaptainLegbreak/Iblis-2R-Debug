// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158E800;
struct Object_14158E800
{
    void* _unk0x00[2];
};

extern char g_0000000145F9C9A8[];   // 0x0000000145F9C9A8
extern char g_000000014AAE1E58[];   // 0x000000014AAE1E58
extern char g_000000014AAE1F10[];   // 0x000000014AAE1F10
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
extern void* g_000000014AAE1FD0;   // 0x000000014AAE1FD0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141418440(unsigned char);   // 0x0000000141418440
void sub_000000014158F980();   // 0x000000014158F980
void sub_00000001415968D0(void*, void*);   // 0x00000001415968D0
void sub_0000000141597880(void*, void*);   // 0x0000000141597880
void sub_00000001416445D0();   // 0x00000001416445D0
void sub_00000001416812D0(void*);   // 0x00000001416812D0
void* sub_0000000141681320();   // 0x0000000141681320
void sub_00000001416D0BF0();   // 0x00000001416D0BF0
void sub_000000014371AEE0();   // 0x000000014371AEE0

namespace UISystem {
// 0x000000014158E800
void Shutdown()
{
    Object_14158E800 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F9C9A8, 1);
    sub_000000014371AEE0();
    sub_00000001416D0BF0();
    sub_0000000141597880(g_000000014AAE1E58, 0);
    g_000000014AAE1FC8 = 0;
    sub_00000001415968D0(g_000000014AAE1F10, g_000000014AAE1FD0);
    sub_000000014158F980();
    sub_00000001416812D0(sub_0000000141681320());
    sub_0000000141418440(1);
    sub_00000001416445D0();
    sub_000000014033AAB0(&tLocal1);
}
}
