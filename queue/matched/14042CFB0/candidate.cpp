// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A47C40;
struct Object_142A47CA0;
struct sub_0000000149D40830_Static;
struct sub_0000000149D40830_Static
{
    sub_0000000149D40830_Static(void*, void*);   // 0x0000000140434EB0
    ~sub_0000000149D40830_Static();   // 0x00000001404462C0
    void* _unk0x00[25];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
};

void sub_000000014042E420(int);   // 0x000000014042E420

// 0x000000014042CFB0
void* sub_000000014042CFB0()
{
    static sub_0000000149D40830_Static s_t149D40830((void*)"Window Mode", (void*)sub_000000014042E420);
    ((Object_142A47C40*)(&s_t149D40830))->sub_0000000142A47C40(1);
    ((Object_142A47CA0*)(&s_t149D40830))->sub_0000000142A47CA0(0, 1);
    return &s_t149D40830;
}
