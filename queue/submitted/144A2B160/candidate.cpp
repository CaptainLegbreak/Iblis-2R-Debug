// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014B896AD8_Static;
struct sub_000000014B896AD8_Static
{
    sub_000000014B896AD8_Static(void*, int, int);   // 0x0000000144ABE050
    ~sub_000000014B896AD8_Static();   // 0x0000000144ABE0A0
    void* _unk0x00[2];
};

// 0x0000000144A2B160
void* sub_0000000144A2B160(int nArg1)
{
    static sub_000000014B896AD8_Static s_t14B896AD8((void*)"Process", 1, 0);
    return &s_t14B896AD8;
}
