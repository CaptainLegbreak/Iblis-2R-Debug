// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000149D3FF70_Static;
struct sub_0000000149D3FF70_Static
{
    sub_0000000149D3FF70_Static(void*, void*);   // 0x0000000140434EB0
    ~sub_0000000149D3FF70_Static();   // 0x00000001404462C0
    void* _unk0x00[25];
};

void sub_00000001416CCA50(int);   // 0x00000001416CCA50

// 0x000000014042CC00
void* sub_000000014042CC00()
{
    static sub_0000000149D3FF70_Static s_t149D3FF70((void*)"Blended Shadows", (void*)sub_00000001416CCA50);
    return &s_t149D3FF70;
}
