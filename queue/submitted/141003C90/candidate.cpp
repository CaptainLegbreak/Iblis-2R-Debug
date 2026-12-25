// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14100B6C0;
struct Object_142EF6560;

extern void* g_000000014A96B720;   // 0x000000014A96B720
extern char g_000000014A96B860[];   // 0x000000014A96B860
extern char g_000000014A9EA048[];   // 0x000000014A9EA048
// iblis: differs only its bytes are used here
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void sub_000000014100B6C0(void*, Object_14100B6C0*);   // 0x000000014100B6C0
void sub_000000014100B9B0(void*);   // 0x000000014100B9B0
void sub_0000000142EF6560(Object_142EF6560*, void*);   // 0x0000000142EF6560

// 0x0000000141003C90
void sub_0000000141003C90()
{
    void* pLocal1 = sub_0000000140FFCEB0();
    sub_0000000142EF6560((Object_142EF6560*)pLocal1, g_000000014A96B720);
    sub_000000014100B6C0(pLocal1, (Object_14100B6C0*)g_000000014A96B860);
    sub_000000014100B9B0(g_000000014A9EA048);
}
