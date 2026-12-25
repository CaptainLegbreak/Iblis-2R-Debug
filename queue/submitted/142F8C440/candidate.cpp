// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8C440;
struct Object_142F908D0_Arg2;
struct Object_142F92930_Arg2;
struct Object_142F943A0_Arg2;
struct Object_142F960E0_Arg2;
struct Object_142F908D0_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F960E0_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F92930_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F943A0_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F8C440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    void* p60;                              // 0x60
};

void* sub_0000000142F8F6A0(void*);   // 0x0000000142F8F6A0
void* sub_0000000142F8F7B0(void*);   // 0x0000000142F8F7B0
void* sub_0000000142F8F940(void*);   // 0x0000000142F8F940
void* sub_0000000142F8F9A0(void*);   // 0x0000000142F8F9A0
void* sub_0000000142F905C0(void*);   // 0x0000000142F905C0
void sub_0000000142F908D0(void*, Object_142F908D0_Arg2);   // 0x0000000142F908D0
void sub_0000000142F92930(void*, Object_142F92930_Arg2);   // 0x0000000142F92930
void sub_0000000142F943A0(void*, Object_142F943A0_Arg2);   // 0x0000000142F943A0
void sub_0000000142F960E0(void*, Object_142F960E0_Arg2);   // 0x0000000142F960E0

// 0x0000000142F8C440
void sub_0000000142F8C440(Object_142F8C440* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F940(&pArg1->n00) == pArg1->p60)
        sub_0000000142F943A0(pArg1, *(Object_142F943A0_Arg2*)sub_0000000142F905C0(pArg2));
    if (*(void**)sub_0000000142F8F7B0(&pArg1->n00) == pArg1->p60)
        sub_0000000142F92930(pArg1, *(Object_142F92930_Arg2*)sub_0000000142F905C0(pArg2));
    if (*(void**)sub_0000000142F8F9A0(&pArg1->n00) == pArg1->p60)
        sub_0000000142F960E0(pArg1, *(Object_142F960E0_Arg2*)sub_0000000142F905C0(pArg2));
    if (*(void**)sub_0000000142F8F6A0(&pArg1->n00) == pArg1->p60)
        sub_0000000142F908D0(pArg1, *(Object_142F908D0_Arg2*)sub_0000000142F905C0(pArg2));
}
