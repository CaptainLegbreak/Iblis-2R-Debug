struct TEAXINFO_14157FF00
{
    char _unk0x00[0x24];
};
struct Combined_14157FF00
{
    TEAXINFO_14157FF00 tFirst;
    TEAXINFO_14157FF00 tSecond;
};
struct EmptyInit_14157FF00
{
    unsigned char n00;
};
struct StaticEAX_14157FF00
{
    StaticEAX_14157FF00(const EmptyInit_14157FF00& tInit = EmptyInit_14157FF00());   // 0x0000000141583830
    ~StaticEAX_14157FF00();   // 0x0000000141588B20
    char _unk0x00[0x18];
};
struct Object_14033A3B0
{
    unsigned char n00;
    char _unk0x01[0x7];
    void* p08;
};

extern char g_0000000145F971A8[];   // 0x0000000145F971A8
namespace tracy {
void* ZoneScoped(Object_14033A3B0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void* pArg1);   // 0x000000014033AAB0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_0000000141587620(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000141587620
// iblis: differs the call passes plain pointers to the local layout types
void* sub_00000001415859C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);   // 0x00000001415859C0
// iblis: differs the call passes a plain pointer to the local subsystem layout
void sub_0000000140356950(void* pArg1);   // 0x0000000140356950

// 0x000000014157FF00
void D2SoundEAXSetParams(const TEAXINFO_14157FF00& tFirst, const TEAXINFO_14157FF00& tSecond)
{
    Object_14033A3B0 tScope;
    tracy::ZoneScoped(&tScope, g_0000000145F971A8, 1);
    static StaticEAX_14157FF00 s_Static;
    void* pSubsystem = sub_0000000141974FF0();
    Combined_14157FF00 tCombined;
    Combined_14157FF00* pCombined = (Combined_14157FF00*)sub_0000000141587620(&tCombined, (void*)&tFirst, (void*)&tSecond);
    void* pJob;
    sub_00000001415859C0(pSubsystem, &pJob, pCombined, 0, 1);
    sub_0000000140356950(&pJob);
    sub_000000014033AAB0(&tScope);
}
