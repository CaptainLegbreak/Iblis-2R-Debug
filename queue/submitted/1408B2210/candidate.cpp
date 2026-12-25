// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B2210;
struct Object_1408B2210_1;
struct Object_1408B2210_2;
struct Object_1408B2210_3;
struct Object_1408B2210_3
{
    char _unk0x00[0x18];
};
struct Object_1408B2210_2
{
    char _unk0x00[0x400];
};
struct Object_1408B2210_1
{
    char _unk0x00[0x10];
};
struct Object_1408B2210
{
    char _unk0x00[0x11A];
    unsigned short n11A;                    // 0x11A
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B2210
void sub_00000001408B2210(unsigned char* pArg1, Object_1408B2210* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n11A + nArg3;
    if (nLocal1 <= 0)
    {
        pArg1[0] = 0;
        return;
    }
    Object_1408B2210_1 tLocal2;
    Object_1408B2210_1* pLocal3 = &tLocal2;
    Object_1408B2210_2 tLocal4;
    sub_00000001404C72F0(&tLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"ItemStats1e")), nLocal1);
    sub_000000014040D210(pArg1, &tLocal4);
    Object_1408B2210_3 tLocal5;
    Object_1408B2210_3* pLocal6 = &tLocal5;
    sub_000000014040D210(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"newline")));
}
