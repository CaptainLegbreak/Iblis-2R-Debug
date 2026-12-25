// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern float g_000000014A9EA030;   // 0x000000014A9EA030
extern float g_000000014A9EA034;   // 0x000000014A9EA034
extern float g_000000014A9EA038;   // 0x000000014A9EA038
extern float g_000000014A9EA03C;   // 0x000000014A9EA03C

// 0x0000000140FFCB40
void sub_0000000140FFCB40()
{
    if (g_000000014A9EA034 == g_000000014A9EA038)
    {
        bool nLocal1 = !(g_000000014A9EA030 > 0.0f);
        g_000000014A9EA034 = nLocal1 ? 0.0f : 1.0f;
        g_000000014A9EA038 = nLocal1 ? 1.0f : 0.0f;
        g_000000014A9EA03C = 0.0f;
    }
}
