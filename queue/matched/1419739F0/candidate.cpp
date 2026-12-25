// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149A3EF80[];   // 0x0000000149A3EF80
extern long long g_000000014ADE4BC0[];   // 0x000000014ADE4BC0
extern long long g_000000014ADE53C0;   // 0x000000014ADE53C0
extern long long g_000000014ADE53C8;   // 0x000000014ADE53C8
extern long long g_000000014ADE53D0;   // 0x000000014ADE53D0
void sub_0000000141973A70(void*);   // 0x0000000141973A70
void sub_00000001419749A0();   // 0x00000001419749A0

// 0x00000001419739F0
void sub_00000001419739F0()
{
    g_000000014ADE53C0 = 0;
    g_000000014ADE53C8 = 0;
    g_000000014ADE53D0 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        ((long long*)g_000000014ADE4BC0)[nLocal1] = 0;
    }
    sub_0000000141973A70(g_0000000149A3EF80);
    sub_00000001419749A0();
}
