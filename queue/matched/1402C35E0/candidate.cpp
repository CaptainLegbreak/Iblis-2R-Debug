// Dynamic initializer (stands for the compiler's ??__E symbol): registers the console variable "sc_draw" ("SpriteCache: Draw") through
// 0x00000001419E4690 and keeps it in the global 0x1432F0878.

struct sub_00000001419E4690_Variable;

sub_00000001419E4690_Variable* sub_00000001419E4690(const char* szName, int nArg2, int nArg3, const char* szDescription, float fMin, float fMax);   // 0x00000001419E4690
extern sub_00000001419E4690_Variable* g_000000014A8ECFF8;   // 0x000000014A8ECFF8

// 0x00000001402C35E0
void sub_00000001402C35E0()
{
    g_000000014A8ECFF8 = sub_00000001419E4690("sc_draw", 0, 0, "SpriteCache: Draw", 0.0f, 0.0f);
}
