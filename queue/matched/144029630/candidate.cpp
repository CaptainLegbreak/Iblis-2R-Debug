// iblis: std:c++17

struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Text_140335390
{
    Text_140335390(const char* szText, const Allocator_140335370& tAllocator = Allocator_140335370());   // 0x00000001403353E0
    ~Text_140335390();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct Anim_140FA2C10
{
    void sub_0000000140FA2C10(const Text_140335390& sName, int nMode);   // 0x0000000140FA2C10
};
struct Panel_144029630
{
    void SetState(int nState);
    char _unk0x000[0x558];
    Anim_140FA2C10 t558;                // 0x558
    char _unk0x559[0xEA3];
    int n13FC;                          // 0x13FC
};
extern bool g_000000014B84E4EC;   // 0x000000014B84E4EC
// iblis: differs written as the class that the calls show
extern bool g_000000014B84E4ED;   // 0x000000014B84E4ED
// iblis: differs written as the class that the calls show
void sub_00000001415920F0(bool bBusy);   // 0x00000001415920F0
// iblis: differs written as the class that the calls show

// 0x0000000144029630
void Panel_144029630::SetState(int nState)
{
    if (n13FC == 1 && nState != 1)
    {
        g_000000014B84E4EC = false;
    }
    if (nState == 1)
    {
        g_000000014B84E4EC = true;
    }
    if (n13FC == 3 && nState != 3)
    {
        g_000000014B84E4ED = false;
    }
    if (nState == 3)
    {
        g_000000014B84E4ED = true;
    }
    n13FC = nState;
    if (g_000000014B84E4EC || g_000000014B84E4ED)
    {
        sub_00000001415920F0(true);
    }
    else
    {
        sub_00000001415920F0(false);
    }
    static const Text_140335390 s_aNames[] = { "CharSel_Unselected", "CharSel_ToSelected", "CharSel_Selected", "CharSel_FromSelected" };
    int nMode = nState == 0 ? 2 : 0;
    Anim_140FA2C10& tAnim = t558;
    tAnim.sub_0000000140FA2C10(s_aNames[nState], nMode);
}
