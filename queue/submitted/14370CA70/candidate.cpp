// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14370CA70;
struct Object_14370CA70_1;
struct Object_14370CA70
{
    char _unk0x00[0x100118];
    int n100118;                        // 0x100118
};
struct Object_14370CA70_1
{
    void* _unk0x00[2];
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
void* sub_000000014370B630(void*, void*);   // 0x000000014370B630
void sub_000000014370CB60(int);   // 0x000000014370CB60
void* sub_000000014370E460(void*);   // 0x000000014370E460
void sub_000000014370FFD0(void*);   // 0x000000014370FFD0
bool sub_0000000143710A50(void*);   // 0x0000000143710A50

// 0x000000014370CA70
void sub_000000014370CA70()
{
    while (!sub_0000000143710A50(g_000000014B0860C0))
    {
        Object_14370CA70_1 tLocal1;
        sub_000000014370CB60(((Object_14370CA70*)sub_000000014370E460(sub_000000014370B630(g_000000014B0860C0, &tLocal1)))->n100118);
    }
    sub_000000014370FFD0(g_000000014B0860C0);
}
