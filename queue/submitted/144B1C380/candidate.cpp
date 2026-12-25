// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B1C380;
struct Object_144B1C380
{
    void* _unk0x00[2];
};

extern char g_0000000149CD907C[];   // 0x0000000149CD907C
extern char g_0000000149CD9080[];   // 0x0000000149CD9080
extern void* g_000000014B897090;   // 0x000000014B897090
void* sub_0000000144B1CAD0();   // 0x0000000144B1CAD0
void* sub_0000000144B1CFA0(void*, void*, void*, void*);   // 0x0000000144B1CFA0
void sub_0000000144B1D660(void*);   // 0x0000000144B1D660
void sub_0000000144B1D6C0(void*, void*);   // 0x0000000144B1D6C0
void* sub_0000000144B1D770(void*, void*);   // 0x0000000144B1D770

// 0x0000000144B1C380
void* sub_0000000144B1C380()
{
    void* pLocal1 = sub_0000000144B1CAD0();
    Object_144B1C380 tLocal3;
    void* pLocal2 = sub_0000000144B1CFA0(&tLocal3, &pLocal1, g_0000000149CD907C, g_0000000149CD9080);
    sub_0000000144B1D6C0(sub_0000000144B1D770(g_000000014B897090, &pLocal1), pLocal2);
    sub_0000000144B1D660(&tLocal3);
    return pLocal1;
}
