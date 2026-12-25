// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000149D2B0A0_Static;
struct sub_0000000149D2B0A0_Static
{
    sub_0000000149D2B0A0_Static(void*, int);   // 0x000000014033A0E0
    ~sub_0000000149D2B0A0_Static();   // 0x000000014033AA00
    void* _unk0x00[108];
};

// 0x000000014033C370
void* sub_000000014033C370()
{
    static sub_0000000149D2B0A0_Static s_t149D2B0A0((void*)"blz-log.txt", 5);
    return &s_t149D2B0A0;
}
