// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141571E30;
struct Object_141571F40;
struct Object_14157E3B0;
struct Object_14157FA30;
struct Object_141569B50;
struct Object_141569B50_1;
struct Object_141569B50_2;
struct Object_141569B50
{
};
struct Object_141569B50_1
{
    void* _unk0x00[2];
};
struct Object_141569B50_2
{
};

extern char g_000000014AADFBB2[];   // 0x000000014AADFBB2
extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
void sub_0000000141571A40(void*, void*);   // 0x0000000141571A40
bool sub_0000000141571E30(Object_141571E30*, void**);   // 0x0000000141571E30
void sub_0000000141571F40(Object_141571F40*, unsigned char*);   // 0x0000000141571F40
void* sub_00000001415735E0(void*, void*);   // 0x00000001415735E0
void sub_0000000141575810(void*);   // 0x0000000141575810
void* sub_000000014157E3B0(Object_14157E3B0*);   // 0x000000014157E3B0
void* sub_000000014157FA30(Object_14157FA30*);   // 0x000000014157FA30
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060

// 0x0000000141569B50
void sub_0000000141569B50()
{
    if (!*(unsigned char*)g_000000014AADFBB2)
    {
        return;
    }
    Object_141569B50 tLocal2 = {};
    int nLocal1;
    sub_0000000141571A40(&nLocal1, &tLocal2);
    if (!sub_0000000142991060((void*)"Sound Cache", g_000000014AADFBB2, 0))
    {
        sub_0000000141575810(&nLocal1);
        return;
    }
    unsigned long long nLocal3 = 0;
    Object_141569B50_1 tLocal4;
    sub_0000000141571E30((Object_141571E30*)g_000000014AADFBC0, (void**)sub_00000001415735E0(&tLocal4, &nLocal3));
    sub_000000014294E2D0((void*)"Cache size: %zu of %zu (%.1f%% full) - %zu KB", sub_000000014157FA30((Object_14157FA30*)g_000000014AADFBC0), sub_000000014157E3B0((Object_14157E3B0*)g_000000014AADFBC0), (double)((float)((unsigned long long)sub_000000014157FA30((Object_14157FA30*)g_000000014AADFBC0) / (unsigned long long)sub_000000014157E3B0((Object_14157E3B0*)g_000000014AADFBC0)) * 100.0f), (void*)(nLocal3 / 0x400));
    sub_000000014295CBA0(3, 0, 1);
    sub_000000014294E2A0((void*)"File", 0);
    sub_000000014295CC70();
    sub_000000014294E2A0((void*)"Size", 0);
    sub_000000014295CC70();
    sub_000000014294E2A0((void*)"Uses", 0);
    sub_000000014295CC70();
    Object_141569B50_2 tLocal5 = {};
    sub_0000000141571F40((Object_141571F40*)g_000000014AADFBC0, (unsigned char*)(&tLocal5));
    sub_000000014295CBA0(1, 0, 1);
    sub_0000000141575810(&nLocal1);
}
