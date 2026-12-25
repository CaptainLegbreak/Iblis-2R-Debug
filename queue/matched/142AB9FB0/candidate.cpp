// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AE29E0_1;

extern unsigned char g_000000014AFC1061;   // 0x000000014AFC1061
extern unsigned char g_000000014AFC1062;   // 0x000000014AFC1062
extern char g_000000014AFC1070[];   // 0x000000014AFC1070
extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void sub_0000000142ABA040(void*);   // 0x0000000142ABA040
void sub_0000000142ACBC70(void*, void*);   // 0x0000000142ACBC70
void* sub_0000000142AE29E0(Object_142AE29E0_1*);   // 0x0000000142AE29E0
bool sub_0000000142AE3000(void*);   // 0x0000000142AE3000

// 0x0000000142AB9FB0
void sub_0000000142AB9FB0()
{
    if (!sub_0000000142AE3000(g_000000014AFC1A30))
    {
        void* pLocal1 = sub_0000000142AE29E0((Object_142AE29E0_1*)g_000000014AFC1A30);
        sub_0000000142ABA040(pLocal1);
        if (g_000000014AFC1062)
        {
            sub_0000000142ACBC70(g_000000014AFC1070, pLocal1);
        }
    }
    g_000000014AFC1061 = 0;
}
