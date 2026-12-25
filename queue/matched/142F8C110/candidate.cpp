// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8C110;
struct Object_142F97460_Arg2;
struct Object_142F980D0_Arg2;
struct Object_142F99500_Arg2;
struct Object_142F97460_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F980D0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F99500_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F8C110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
};

void* sub_0000000142C40310(void*);   // 0x0000000142C40310
void* sub_0000000142C40380(void*);   // 0x0000000142C40380
void* sub_0000000142C404F0(void*);   // 0x0000000142C404F0
void* sub_0000000142F905A0(void*);   // 0x0000000142F905A0
void sub_0000000142F97460(void*, Object_142F97460_Arg2);   // 0x0000000142F97460
void sub_0000000142F980D0(void*, Object_142F980D0_Arg2);   // 0x0000000142F980D0
void sub_0000000142F99500(void*, Object_142F99500_Arg2);   // 0x0000000142F99500

// 0x0000000142F8C110
void sub_0000000142F8C110(Object_142F8C110* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142C404F0(&pArg1->n00) == pArg1->p40)
        sub_0000000142F99500(pArg1, *(Object_142F99500_Arg2*)sub_0000000142F905A0(pArg2));
    if (*(void**)sub_0000000142C40380(&pArg1->n00) == pArg1->p40)
        sub_0000000142F980D0(pArg1, *(Object_142F980D0_Arg2*)sub_0000000142F905A0(pArg2));
    if (*(void**)sub_0000000142C40310(&pArg1->n00) == pArg1->p40)
        sub_0000000142F97460(pArg1, *(Object_142F97460_Arg2*)sub_0000000142F905A0(pArg2));
}
