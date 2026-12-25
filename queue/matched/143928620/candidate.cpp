// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014B0E63F0_Static;
struct sub_000000014B0E63F0_Static
{
    sub_000000014B0E63F0_Static(int);   // 0x0000000143928160
    ~sub_000000014B0E63F0_Static();   // 0x00000001439281E0
    void* _unk0x00[2];
};

// 0x0000000143928620
void* sub_0000000143928620()
{
    static sub_000000014B0E63F0_Static s_t14B0E63F0(0);
    return &s_t14B0E63F0;
}
