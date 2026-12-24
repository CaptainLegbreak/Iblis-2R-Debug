// Starting point from Iblis-2R, Release 0x14018CE80 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Settings_077F30 {
    unsigned int reserved[2];
    unsigned int ticks;
};
extern Settings_077F30* g_0000000141D22448;
extern unsigned int g_0000000141E7D704;
struct D2UnitStrc;
void sub_000000014060FFE0(D2UnitStrc*, int, int); // 0x000000014060FFE0

// 0x00000001407329A0
int sub_00000001407329A0(D2UnitStrc* unit)
{
    unsigned int now = g_0000000141D22448->ticks;
    if (now > g_0000000141E7D704)
    {
        g_0000000141E7D704 = now + 200;
        sub_000000014060FFE0(unit, 1, 0);
    }
    return 1;
}
