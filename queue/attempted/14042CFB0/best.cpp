// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Static_149D40830;
struct Static_149D40830
{
    Static_149D40830(void*, void*);   // 0x0000000140434EB0
    ~Static_149D40830();   // 0x00000001404462C0
    void* _unk0x00[25];
};

void sub_000000014042E420(int);   // 0x000000014042E420
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A47CA0(void*, int, int);   // 0x0000000142A47CA0

// 0x000000014042CFB0
void* sub_000000014042CFB0()
{
    static Static_149D40830 s_t149D40830((void*)"Window Mode", (void*)sub_000000014042E420);
    sub_0000000142A47C40(&s_t149D40830, 1);
    sub_0000000142A47CA0(&s_t149D40830, 0, 1);
    return &s_t149D40830;
}
