// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EA75C0;
struct Object_143EA75C0;
struct Object_143EA75C0
{
    void* _unk0x00[10];
};

extern int g_000000014B82C040;   // 0x000000014B82C040
extern int g_000000014B82C044;   // 0x000000014B82C044
extern char g_000000014B82C050[];   // 0x000000014B82C050
extern char g_000000014B82C0A0[];   // 0x000000014B82C0A0
extern int g_000000014B82C0F0;   // 0x000000014B82C0F0
void sub_0000000143EAAFB0();   // 0x0000000143EAAFB0
void sub_0000000143EB8EF0(void*);   // 0x0000000143EB8EF0

// 0x0000000143EA75C0
void sub_0000000143EA75C0()
{
    if (!g_000000014B82C040)
    {
        sub_0000000143EAAFB0();
        return;
    }
    sub_0000000143EB8EF0(g_000000014B82C050);
    sub_0000000143EB8EF0(g_000000014B82C0A0);
    Object_143EA75C0 tLocal1 = {};
    *(Object_143EA75C0*)g_000000014B82C050 = tLocal1;
    g_000000014B82C0F0 = 0;
    g_000000014B82C044 = 0;
    g_000000014B82C0F0 = 0;
    g_000000014B82C040 = 0;
    sub_0000000143EAAFB0();
}
