// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8C270;
struct Object_142F969F0_Arg2;
struct Object_142F98AA0_Arg2;
struct Object_142F98E30_Arg2;
struct Object_142F999A0_Arg2;
struct Object_142F969F0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F98AA0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F98E30_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F999A0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_142F8C270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_0000000142F8F360(void*);   // 0x0000000142F8F360
void* sub_0000000142F8F3E0(void*);   // 0x0000000142F8F3E0
void* sub_0000000142F8F420(void*);   // 0x0000000142F8F420
void* sub_0000000142F8F480(void*);   // 0x0000000142F8F480
void* sub_0000000142F905B0(void*);   // 0x0000000142F905B0
void sub_0000000142F969F0(void*, Object_142F969F0_Arg2);   // 0x0000000142F969F0
void sub_0000000142F98AA0(void*, Object_142F98AA0_Arg2);   // 0x0000000142F98AA0
void sub_0000000142F98E30(void*, Object_142F98E30_Arg2);   // 0x0000000142F98E30
void sub_0000000142F999A0(void*, Object_142F999A0_Arg2);   // 0x0000000142F999A0

// 0x0000000142F8C270
void sub_0000000142F8C270(Object_142F8C270* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F480(&pArg1->n00) == pArg1->p28)
        sub_0000000142F999A0(pArg1, *(Object_142F999A0_Arg2*)sub_0000000142F905B0(pArg2));
    if (*(void**)sub_0000000142F8F420(&pArg1->n00) == pArg1->p28)
        sub_0000000142F98E30(pArg1, *(Object_142F98E30_Arg2*)sub_0000000142F905B0(pArg2));
    if (*(void**)sub_0000000142F8F3E0(&pArg1->n00) == pArg1->p28)
        sub_0000000142F98AA0(pArg1, *(Object_142F98AA0_Arg2*)sub_0000000142F905B0(pArg2));
    if (*(void**)sub_0000000142F8F360(&pArg1->n00) == pArg1->p28)
        sub_0000000142F969F0(pArg1, *(Object_142F969F0_Arg2*)sub_0000000142F905B0(pArg2));
}
