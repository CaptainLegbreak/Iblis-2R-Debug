// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14147E430;
struct Object_14147E8B0;
struct Object_14147E8B0_1;
struct Object_14147E8B0
{
    long long _unk0x00[36];
};
struct Object_14147E8B0_1
{
    long long _unk0x00[36];
};

extern char g_000000014AAD6130[];   // 0x000000014AAD6130
extern char g_000000014AAD6250[];   // 0x000000014AAD6250
extern char g_000000014AAD6370[];   // 0x000000014AAD6370
extern char g_000000014AAD64D0[];   // 0x000000014AAD64D0
extern char g_000000014AAD64F0[];   // 0x000000014AAD64F0
extern char g_000000014AAD7390[];   // 0x000000014AAD7390
extern char g_000000014AAD8230[];   // 0x000000014AAD8230
void sub_000000014143FF20(void*);   // 0x000000014143FF20
void sub_000000014147E430(Object_14147E430*);   // 0x000000014147E430

// 0x000000014147E8B0
void sub_000000014147E8B0()
{
    sub_000000014147E430((Object_14147E430*)g_000000014AAD6250);
    sub_000000014147E430((Object_14147E430*)g_000000014AAD6370);
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 13; ++nLocal1)
    {
        sub_000000014147E430((Object_14147E430*)((Object_14147E8B0*)g_000000014AAD64F0 + nLocal1));
    }
    sub_000000014147E430((Object_14147E430*)g_000000014AAD6130);
    sub_000000014147E430((Object_14147E430*)g_000000014AAD8230);
    int nLocal2 = 0;
    for (; (unsigned long long)(long long)nLocal2 < 13; ++nLocal2)
    {
        sub_000000014147E430((Object_14147E430*)((Object_14147E8B0_1*)g_000000014AAD7390 + nLocal2));
    }
    sub_000000014143FF20(g_000000014AAD64D0);
}
