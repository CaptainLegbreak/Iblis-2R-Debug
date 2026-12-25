// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;

extern char g_0000000149951D60[];   // 0x0000000149951D60
extern char g_0000000149D3B328[];   // 0x0000000149D3B328
void sub_0000000140419630(D2DetailedAssertSite*, void*, void*, void*);   // 0x0000000140419630
int sub_00000001415B69A0(void*);   // 0x00000001415B69A0

// 0x000000014041D4E0
void sub_000000014041D4E0(void* pArg1, ...)
{
    int nLocal1 = 8;
    int nLocal2 = sub_00000001415B69A0(g_0000000149D3B328);
    sub_0000000140419630((D2DetailedAssertSite*)g_0000000149951D60, (void*)"Not enough frames in unit marker sprite", &nLocal2, &nLocal1);
}
