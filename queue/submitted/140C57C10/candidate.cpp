// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000149EA9778_Static;
struct sub_0000000149EA9778_Static
{
    sub_0000000149EA9778_Static();   // 0x0000000140C56970
    ~sub_0000000149EA9778_Static();   // 0x0000000140C5DD60
    void* _unk0x00[1];
};

bool sub_0000000140C5F7C0(void*, void*);   // 0x0000000140C5F7C0

// 0x0000000140C57C10
bool sub_0000000140C57C10(void* pArg1)
{
    static sub_0000000149EA9778_Static s_t149EA9778;
    return sub_0000000140C5F7C0(&s_t149EA9778, pArg1);
}
