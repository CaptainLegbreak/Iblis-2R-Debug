// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084FB30;
struct Object_14084FB30_1;
struct Object_14084FB30_1
{
    char _unk0x00[0x10];
};
struct Object_14084FB30
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084FB30
void sub_000000014084FB30(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg5 != 0)
    {
        Object_14084FB30 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg5, nArg6);
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg4));
        Object_14084FB30_1 tLocal2;
        Object_14084FB30_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"newline")));
    }
}
