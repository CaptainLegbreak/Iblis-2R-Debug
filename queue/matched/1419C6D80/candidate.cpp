// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014AF74B70_Static;
struct sub_000000014AF74B70_Static
{
    sub_000000014AF74B70_Static(void*, void*, void*);   // 0x0000000140354060
    ~sub_000000014AF74B70_Static();   // 0x0000000140355D20
    void* _unk0x00[12];
};

// 0x00000001419C6D80
void* sub_00000001419C6D80()
{
    static sub_000000014AF74B70_Static s_t14AF74B70(nullptr, (void*)0x400, nullptr);
    return &s_t14AF74B70;
}
